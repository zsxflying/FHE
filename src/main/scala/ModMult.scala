import spinal.core
import spinal.core._
import spinal.lib._
import spinal.core.sim._

import scala.math.floor

class ModMult(lowerWidth:Int, upperWidth:Int) extends Component {
  assert(lowerWidth<upperWidth)
  val mulWidth = 2 * upperWidth
  val io = new Bundle{
    val din0 = in UInt(upperWidth bits)
    val din1 = in UInt(upperWidth bits)
    val q = in UInt(upperWidth bits)
    val mu = in UInt(mulWidth + 1 - lowerWidth bits)
    val dout = out UInt(upperWidth bits)
  }
  var latency = 0
  val mul = new MulDSP(upperWidth, upperWidth, mulWidth,"full")
  latency = latency + mul.latency
  val reduce = new BarrettReduce(upperWidth, lowerWidth, upperWidth, 0)
  latency = latency + reduce.latency

  mul.io.in0 := io.din0
  mul.io.in1 := io.din1
  reduce.io.din := mul.io.dout
  reduce.io.q := io.q
  reduce.io.mu := io.mu
  io.dout := reduce.io.dout

  println(s"modmult latency = $latency")
}

object ModMultGen {
  def main(args: Array[String]): Unit = {
    SpinalVerilog(new ModMult(35,36))
  }
}

//object ModMultGen{
//  def main(args: Array[String]): Unit = {
////    val config = SpinalConfig(
////      targetDirectory = "/Users/rick/vivado/vivado-on-silicon-mac-main/rtl/", // 输出到vivado虚拟机的rtl目录
////      netlistFileName = "modmul.v",
////    )
////
////    val lowerWidth = 27
////    val upperWidth = 36
////    config.generateVerilog(new ModMult(lowerWidth, upperWidth))
//
//      for (i <- 27 to 43){
//        val config = SpinalConfig(
//          targetDirectory = "/Users/rick/vivado/vivado-on-silicon-mac-main/vivado_project/modmult", // 输出到vivado虚拟机的rtl目录
//          netlistFileName = "ModMult_" + i.toString + ".v"
//        )
//        println(i)
//        config.generateVerilog(new ModMult(27,i))
//      }
//  }
//}
