
import spinal.core._
import spinal.lib._

class PointerFifoWithOffset(depth: Int, width: Int) extends Component {
  val io = new Bundle {
    val push       = in Bool()                        // 写入使能
    val pop        = in Bool()                        // 读取使能
    val dataIn     = in Bits(width bits)              // 写入数据
    val dataOut    = out Bits(width bits)             // 读取数据
    val empty      = out Bool()                       // FIFO 是否为空
    val full       = out Bool()                       // FIFO 是否已满

    val offset      = in UInt(log2Up(depth) bits)     // 偏移量输入
    val offsetValid = in Bool()                       // 偏移量有效
  }

  // 定义指针大小（Log2(depth)）
  val pointerWidth = log2Up(depth)

  // 内部存储阵列
  val mem = Mem(Bits(width bits), depth)

  // 读指针和写指针
  val readPointer = Reg(UInt(pointerWidth bits)) init(0)
  val writePointer = Reg(UInt(pointerWidth bits)) init(0)

  // 保存空和满标志
  val isEmpty = Reg(Bool()) init(True)
  val isFull = Reg(Bool()) init(False)

  // 偏移量优先逻辑
  when(io.offsetValid) {
    readPointer := readPointer + io.offset
    writePointer := writePointer + io.offset
  }.elsewhen(io.push && !isFull) {
    writePointer := writePointer + 1
  }.elsewhen(io.pop && !isEmpty) {
    readPointer := readPointer + 1
  }


  // 写入数据逻辑
  when(io.push && !isFull && !io.offsetValid) {
    mem.write(writePointer, io.dataIn)             // 写入数据到存储器
  }

  // 读取数据逻辑
  io.dataOut := mem.readSync(readPointer)          // 从存储器读取数据

  // 更新满标志
  isFull := (writePointer + 1 === readPointer)

  // 更新空标志
  isEmpty := (writePointer === readPointer)

  // 输出空和满标志
  io.empty := isEmpty
  io.full := isFull
}

object PointerFifoWithOffsetGen {
  def main(args: Array[String]): Unit = {
    SpinalVerilog(new PointerFifoWithOffset(depth = 256, width = 32))
  }
}


