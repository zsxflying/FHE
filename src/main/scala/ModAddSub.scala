import spinal.core._

class ModAddSub(n: Int) extends Component {
  val io = new Bundle {
    val a     = in UInt(n bits)
    val b     = in UInt(n bits)
    val q     = in UInt(n bits)
    val mode  = in Bool()  // true = add, false = sub
    val result = out UInt(n bits)
  }

  // 取反
  def bitwiseNot(x: UInt): UInt = ~x

  // n位加法器 => (sum, carryOut)
  def nBitAdder(x: UInt, y: UInt, cin: Bool): (UInt, Bool) = {
    val res = UInt((n + 1) bits)
    res := (x.resize(n + 1) + y.resize(n + 1) + cin.asUInt)
    (res(n-1 downto 0), res.msb) // sum_bits, carry
  }

  // 选择输入
  val b_invert = bitwiseNot(io.b)
  val q_invert = bitwiseNot(io.q)

  val b0    = io.mode ? io.b | b_invert
  val b1    = io.mode ? q_invert | io.q
  val cin0  = io.mode ? False | True
  val cin1  = io.mode ? True  | False

  // 第一次加法
  val (sum_bits0, carry0) = nBitAdder(io.a, b0, cin0)

  // 第二次加法
  val (sub_bits1, carry1) = nBitAdder(sum_bits0, b1, cin1)

  // 选择逻辑
  val sel = io.mode ? ~(carry0 | carry1) | carry0

  io.result := sel ? sum_bits0 | sub_bits1
}


object ModAddSubGen {
  def main(args: Array[String]): Unit = {
    SpinalVerilog(new ModAddSub(36))
  }
}