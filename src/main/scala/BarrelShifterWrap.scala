import spinal.core._
import spinal.lib._

case class BarrelWrapConfig(
                             dataWidth : Int = 36,
                             vecSize   : Int = 256,
                             depth     : Int = 256
                           ){
  val addrWidth   = log2Up(depth)
  val offsetWidth = log2Up(vecSize)
}

class BarrelShifterWrap(cfg: BarrelWrapConfig) extends Component {

  val io = new Bundle {
    val enable = in Bool()
    val xorOut = out Bool()
  }

  // =============================
  // DUT
  // =============================

  val barrel = new BarrelShifter(
    BarrelShifterConfig(cfg.dataWidth, cfg.vecSize)
  )

  // =============================
  // 地址计数器
  // =============================

  val addr = Reg(UInt(cfg.addrWidth bits)) init(0)

  when(io.enable){
    addr := addr + 1
  }

  // =============================
  // LFSR 随机数发生器
  // =============================

  val lfsr = Reg(UInt(cfg.dataWidth bits)) init(1)

  when(io.enable){
    lfsr := (lfsr |<< 1) ^ (lfsr(cfg.dataWidth-1) ## U(0, (cfg.dataWidth-1) bits)).asUInt
  }

  // =============================
  // input BRAM (vecSize banks)
  // =============================

  val inputBanks = Array.fill(cfg.vecSize){
    Mem(UInt(cfg.dataWidth bits), cfg.depth)
  }

  // 每周期写入随机数据
  for(i <- 0 until cfg.vecSize){
    inputBanks(i).write(
      address = addr,
      data    = lfsr ^ U(i, cfg.dataWidth bits),
      enable  = io.enable
    )
  }

  // 同步读（1 cycle latency）
  val inputVec = Vec(UInt(cfg.dataWidth bits), cfg.vecSize)

  for(i <- 0 until cfg.vecSize){
    inputVec(i) := inputBanks(i).readSync(addr, io.enable)
  }

  barrel.io.din := inputVec

  // offset 用地址低位（防止优化）
  barrel.io.offset := addr(cfg.offsetWidth-1 downto 0)

  // =============================
  // output BRAM
  // =============================

  val outputBanks = Array.fill(cfg.vecSize){
    Mem(UInt(cfg.dataWidth bits), cfg.depth)
  }

  // 地址延迟匹配 pipeline
  val delayedAddr = Delay(addr, log2Up(cfg.vecSize) + 1)

  for(i <- 0 until cfg.vecSize){
    outputBanks(i).write(
      address = delayedAddr,
      data    = barrel.io.dout(i),
      enable  = io.enable
    )
  }

  // =============================
  // XOR 所有 outputBRAM 第0地址数据
  // =============================

  val zeroAddr = U(0, cfg.addrWidth bits)

  val xorVec = Vec(UInt(cfg.dataWidth bits), cfg.vecSize)

  for(i <- 0 until cfg.vecSize){
    xorVec(i) := outputBanks(i).readAsync(zeroAddr)
  }

  val finalXor = xorVec.reduce(_ ^ _)

  io.xorOut := finalXor.xorR
}


object BarrelShifterWrapVerilog {
  def main(args: Array[String]): Unit = {
    // 配置参数化桶形移位器
    val config = BarrelShifterConfig(
      dataWidth = 36,   // 每个元素的宽度为 32 位
      vecSize = 256     // Vec 包含 512 个元素
    )
    SpinalVerilog(new BarrelShifterWrap(new BarrelWrapConfig()))
  }
}