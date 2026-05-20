import spinal.core._

class ModAddSubReg(n: Int) extends Component {
  val io = new Bundle {
    val a      = in UInt(n bits)
    val b      = in UInt(n bits)
    val q      = in UInt(n bits)
    val mode   = in Bool()  // true = add, false = sub
    val result = out UInt(n bits)
  }

  // 取反
  def bitwiseNot(x: UInt): UInt = ~x

  // n位加法器 => (sum, carryOut)
  def nBitAdder(x: UInt, y: UInt, cin: Bool): (UInt, Bool) = {
    val res = UInt((n + 1) bits)
    res := (x.resize(n + 1) + y.resize(n + 1) + cin.asUInt)
    (res(n-1 downto 0), res.msb)
  }

  // 输入选择
  val b_invert = bitwiseNot(io.b)
  val q_invert = bitwiseNot(io.q)

  val b0   = io.mode ? io.b | b_invert
  val b1   = io.mode ? q_invert | io.q
  val cin0 = io.mode ? False | True
  val cin1 = io.mode ? True  | False

  // ======================
  // 第一级加法器
  // ======================
  val (sum_bits0, carry0) = nBitAdder(io.a, b0, cin0)

  // ======================
  // 插入寄存器（pipeline stage）
  // ======================
  val sum_bits0_r = RegNext(sum_bits0)
  val carry0_r    = RegNext(carry0)
  val b1_r        = RegNext(b1)
  val cin1_r      = RegNext(cin1)
  val mode_r      = RegNext(io.mode)

  // ======================
  // 第二级加法器
  // ======================
  val (sub_bits1, carry1) = nBitAdder(sum_bits0_r, b1_r, cin1_r)

  // ======================
  // 选择逻辑（注意使用寄存后的信号）
  // ======================
  val sel = mode_r ? ~(carry0_r | carry1) | carry0_r

  io.result := RegNext(sel ? sum_bits0_r | sub_bits1)
}

object ModAddSubRegGen {
  def main(args: Array[String]): Unit = {
    SpinalVerilog(new ModAddSubReg(36))
  }
}