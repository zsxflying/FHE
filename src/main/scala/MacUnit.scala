import spinal.core._
import spinal.lib._

class MacUnit(
               in0Width: Int,
               in1Width: Int,
               accWidth: Int
             ) extends Component {

  val io = new Bundle {
    val a     = in  UInt(in0Width bits)
    val b     = in  UInt(in1Width bits)
    val mode  = in  Bool()     // True: MAC, False: MUL
    val reset = in  Bool()     // 清空累加器
    val r     = out UInt(accWidth bits)
  }

  // ----------------------------
  // 1. 乘法器 6周期
  // ----------------------------
  val mul = new MulDSP(
    in0Width  = in0Width,
    in1Width  = in1Width,
    outWidht  = in0Width+in1Width,
    outType   = "full"
  )

  mul.io.in0 := io.a
  mul.io.in1 := io.b

  val mulResult = mul.io.dout

  // ----------------------------
  // 2. 累加器（寄存器实现）
  // ----------------------------
  val accReg = Reg(UInt(accWidth bits)) init(0)

  val accNext = accReg + mulResult

  val resett = Delay(io.reset,6)

  when(resett) {
    accReg := 0
  } elsewhen(io.mode) {
    accReg := accNext
  }

  // ----------------------------
  // 3. 输出选择
  // ----------------------------
  io.r := Mux(io.mode, accReg, mulResult)

}

object MacUnitGen {
  def main(args: Array[String]): Unit = {
    SpinalVerilog(new MacUnit(36,36,36*2+6))
  }
}