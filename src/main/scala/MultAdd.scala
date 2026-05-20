import spinal.core._
import spinal.lib._

class MultAdd(lowerWidth:Int, upperWidth:Int, lazyWidth:Int) extends Component{
  assert(lowerWidth < upperWidth)
  val addWidth = 2 * upperWidth + lazyWidth
  val io = new Bundle {
    val din0 = in UInt (upperWidth bits)
    val din1 = in UInt (upperWidth bits)
    val q = in UInt (upperWidth bits)
    val mu = in UInt (addWidth + 1 - lowerWidth bits)
    val dout = out UInt (upperWidth bits)

    val ctrl = in Bool()
  }
  var latency = 0
  if (lazyWidth == 0) {
    val modmul = new ModMult(lowerWidth, upperWidth)
    latency = latency + modmul.latency
    modmul.io.din0 := io.din0
    modmul.io.din1 := io.din1
    modmul.io.q := RegNext(io.q)
    modmul.io.mu := RegNext(io.mu)
    val modadd = new ModAdd(upperWidth)
    val acc = RegNext(modadd.io.dout.res)
    latency = latency + 1
    modadd.io.din.in0 := modmul.io.dout
    modadd.io.din.in1 := Mux(io.ctrl, acc, U(0))
    modadd.io.din.q := RegNext(io.q)
    io.dout := acc
  } else {
    val mul = new MulDSP(upperWidth, upperWidth, 2 * upperWidth, "full")
    latency = latency + mul.latency
    val reduce = new BarrettReduce(upperWidth, lowerWidth, upperWidth, lazyWidth)
    latency = latency + reduce.latency

    mul.io.in0 := io.din0
    mul.io.in1 := io.din1
    val addIn = UInt(addWidth bits)
    val acc = RegNext(mul.io.dout + addIn)
    latency = latency + 1
    addIn := Mux(io.ctrl, acc, U(0))
    reduce.io.din := acc
    reduce.io.q := RegNext(io.q)
    reduce.io.mu := RegNext(io.mu)
    io.dout := reduce.io.dout
  }
  println(s"multAdd latency = $latency")
}

object MultAddGen {
  def main(args: Array[String]): Unit = {
    val config = SpinalConfig(
      targetDirectory = "/Users/rick/vivado/vivado-on-silicon-mac-main/rtl/", // 输出到vivado虚拟机的rtl目录
      netlistFileName = "multadd.v",
      oneFilePerComponent = false
    )

    val lowerWidth = 27
    val upperWidth = 36
    val lazyWidth = 6
    config.generateVerilog(new MultAdd(lowerWidth = lowerWidth, upperWidth = upperWidth, lazyWidth = lazyWidth))

//    for (i <- 29 to 44) {
//      val config = SpinalConfig(
//        targetDirectory = "/Users/rick/vivado/vivado-on-silicon-mac-main/vivado_project/modmult", // 输出到vivado虚拟机的rtl目录
//        netlistFileName = "ModMult_" + i.toString + ".v"
//      )
//      println(i)
//      config.generateVerilog(new ModMult(28, i))
//    }
  }
}