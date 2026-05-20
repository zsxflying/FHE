import spinal.core._
import spinal.lib.Delay

class Transpose (depth: Int, data_width: Int, bank_num: Int, k_width: Int, read_delay:Int=1) extends Component{
  val depth_width = log2Up(depth)
  val num_width = log2Up(bank_num)

  val COUNTER_MAX = depth - 1

  val STATE_IDLE = 0
  val STATE_WRITE = 1
  val STATE_READ = 2

  val io = new Bundle{
    val din = new Bundle{
      val valid = in Bool()
      val data = in Vec(UInt(data_width bits), bank_num)
      val k = in UInt(k_width bits)
    }
    val dout = new Bundle{
      val data = out Vec(UInt(data_width bits), bank_num)
      val valid = out Bool()
    }
  }

  val bram = Seq.fill(bank_num)(new BRAM(dataWidth = data_width, dataNum = 1, addrWidth = depth_width, depth = depth))
  val counter = Reg(UInt(depth_width bits)) init(0) // 地址计数器
  val state = Reg(UInt(2 bits)) init(0)// 状态寄存器

  // 端口连接
  for (i <- 0 until bank_num) {
    bram(i).io.wr.data(0) := io.din.data(i)
    bram(i).io.wr.valid := io.din.valid
    bram(i).io.wr.addr := (counter + i).resize(depth_width)
    bram(i).io.rd.valid := state === STATE_READ
    io.dout.data(i) := bram(i).io.rd.data(0)
    bram(i).io.rd.addr := counter
  }
  io.dout.valid := Delay(state === STATE_READ, read_delay)

  when(state === STATE_WRITE && io.din.valid || state === STATE_READ){
    counter := counter + 1
  }

  when(state === STATE_READ && !io.din.valid){
    state := STATE_IDLE
  } elsewhen((state === STATE_IDLE || state === STATE_READ) && io.din.valid){
    state := STATE_WRITE
  } elsewhen(state === STATE_WRITE && counter === COUNTER_MAX){
    state := STATE_READ
  }

}

object TransposeGen {
  def main(args: Array[String]): Unit = {
    SpinalVerilog(new Transpose(depth = 256, data_width = 32, bank_num = 256, k_width = 32))
  }
}
