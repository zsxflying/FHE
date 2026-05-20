import spinal.core._

case class BarrelShifterConfig(dataWidth: Int, vecSize: Int) {
  val totalWidth: Int = dataWidth * vecSize
  val offsetWidth: Int = log2Up(vecSize)
}

// 非流水
//class BarrelShifter(config: BarrelShifterConfig) extends Component {
//  val io = new Bundle {
//    val din    = in Vec(UInt(config.dataWidth bits), config.vecSize) // 输入：`vecSize` 个 `dataWidth` 位数据
//    val offset = in UInt(config.offsetWidth bits)                   // 偏移量（循环左移位数）
//    val dout   = out Vec(UInt(config.dataWidth bits), config.vecSize) // 输出：`vecSize` 个 `dataWidth` 位数据
//  }
//
//  // 定义中间信号，用于逐级移位
//  val tmp = Vec(Vec(UInt(config.dataWidth bits), config.vecSize), config.offsetWidth)
//
//  // 第 1 级移位：根据 offset 的最高位判断是否左移 `vecSize / 2` 个元素
//  for (i <- 0 until config.vecSize) {
//    tmp(0)(i) := Mux(io.offset(config.offsetWidth - 1),
//      io.din((i + (config.vecSize >> 1)) % config.vecSize), // 循环左移 `vecSize / 2` 个元素
//      io.din(i)
//    )
//  }
//
//  // 第 2 到最后一级移位：根据 offset 的每一位逐级移位
//  for (level <- 1 until config.offsetWidth) {
//    val shiftAmount = config.vecSize >> (level + 1) // 每级移位的元素个数递减
//    for (i <- 0 until config.vecSize) {
//      tmp(level)(i) := Mux(io.offset(config.offsetWidth - 1 - level),
//        tmp(level - 1)((i + shiftAmount) % config.vecSize), // 循环左移 shiftAmount 个元素
//        tmp(level - 1)(i)
//      )
//    }
//  }
//
//  // 最终输出
//  for (i <- 0 until config.vecSize) {
//    io.dout(i) := tmp(config.offsetWidth - 1)(i)
//  }
//}

// 流水
class BarrelShifter(config: BarrelShifterConfig) extends Component {
  val io = new Bundle {
    val din    = in Vec(UInt(config.dataWidth bits), config.vecSize)
    val offset = in UInt(config.offsetWidth bits)
    val dout   = out Vec(UInt(config.dataWidth bits), config.vecSize)
  }

  // pipeline数据
  val stageData = Vec(
    Vec(UInt(config.dataWidth bits), config.vecSize),
    config.offsetWidth + 1
  )

  // pipeline offset
  val stageOffset = Vec(UInt(config.offsetWidth bits), config.offsetWidth + 1)

  // 第0级输入寄存
  stageData(0)   := io.din
  stageOffset(0) := io.offset

  for(level <- 0 until config.offsetWidth) {

    val shiftAmount = config.vecSize >> (level + 1)
    val nextData = Vec(UInt(config.dataWidth bits), config.vecSize)

    for(i <- 0 until config.vecSize) {
      nextData(i) := Mux(stageOffset(level)(config.offsetWidth - 1 - level),
        stageData(level)((i + shiftAmount) % config.vecSize),
        stageData(level)(i)
      )
    }

    // 插入寄存器
    stageData(level + 1)   := RegNext(nextData)
    stageOffset(level + 1) := RegNext(stageOffset(level))
  }

  io.dout := stageData(config.offsetWidth)
}

object BarrelShifterVerilog {
  def main(args: Array[String]): Unit = {
    // 配置参数化桶形移位器
    val config = BarrelShifterConfig(
      dataWidth = 36,   // 每个元素的宽度为 32 位
      vecSize = 256     // Vec 包含 512 个元素
    )
    SpinalVerilog(new BarrelShifter(config))
  }
}