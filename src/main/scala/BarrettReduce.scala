import spinal.core
import spinal.core._
import spinal.lib._
import spinal.core.sim._

import scala.math._

class BarrettReduce(dataWidth:Int, lowerWidth:Int, upperWidth:Int, lazyWidth:Int) extends Component {
  // dataWidth 指的是模约减前的乘法器输入位宽
  // lazyNum 推迟2^lazyNum次，等于0时表示无约减
  val dinWidth = dataWidth * 2 + lazyWidth
  var latency = 0
  assert(lowerWidth < upperWidth)
  assert(dinWidth >= upperWidth + 1)

  val io = new Bundle{
    val din = in UInt(dinWidth bits)
    val q = in UInt(upperWidth bits)
    val mu = in UInt(dinWidth - lowerWidth + 1 bits)
    val dout = out UInt(upperWidth bits)
  }

  val mul0 = new MulDSP(dinWidth - lowerWidth + 1, dinWidth - lowerWidth + 1, dinWidth - lowerWidth, "upper")
  val laten0 = mul0.latency
  val mul1 = new MulDSP(dinWidth - lowerWidth, upperWidth, upperWidth + 1, "lower")
  val laten1 = mul1.latency

  // stage0
  mul0.io.in0 := io.din(dinWidth - 1 downto lowerWidth - 1)
  mul0.io.in1 := io.mu
  val mul_res0 = mul0.io.dout
  val din_s0 = Delay(io.din(upperWidth downto 0), laten0)
  val q_s0 = Delay(io.q, laten0)

  // stage1
  mul1.io.in0 := mul_res0
  mul1.io.in1 := q_s0
  val mul_res1 = mul1.io.dout
  val din_s1 = Delay(din_s0, laten1)
  val q_s1 = Delay(q_s0, laten1)

  // stage2
  val sub0 = RegNext(din_s1 - mul_res1)
  val q_s2 = RegNext(q_s1)

  // stage3
  val sub1 = sub0 - q_s2
  val carry = sub1.msb
  io.dout := Mux(carry, sub0.resize(upperWidth), sub1.resize(upperWidth))

  latency = laten0 + laten1 + 1
  println(s"barrett latency=$latency")
}

object BarrettReduceGen {
  def main(args: Array[String]): Unit = {
    val lowerWidth = 35
    val lazyWidth = 6
    val dataWidth = 36
    val upperWidth = dataWidth
    SpinalVerilog(new BarrettReduce(dataWidth, lowerWidth, upperWidth, lazyWidth))
  }

}

//object BarrettReduceGen {
//  def main(args: Array[String]): Unit = {
//    val config = SpinalConfig(
//      targetDirectory = "/Users/rick/vivado/vivado-on-silicon-mac-main/rtl/", // 输出到vivado虚拟机的rtl目录
//      netlistFileName = "barrett.v",
//    )
//
//    val lowerWidth = 35
//    val lazyWidth = 6
//    //    val dataWidth = floor((67 + lowerWidth - lazyWidth) / 2).toInt // maxValue; lazyWidth=6时值为44
//    val dataWidth = 36
//    val upperWidth = dataWidth
//    config.generateVerilog(new BarrettReduce(dataWidth, lowerWidth, upperWidth, lazyWidth))
//    //
//    //    for (i <- 28 to 64){
//    //      val config = SpinalConfig(
//    //        targetDirectory = "/Users/rick/vivado/vivado-on-silicon-mac-main/vivado_project/pipemult", // 输出到vivado虚拟机的rtl目录
//    //        netlistFileName = "MulDSP_" + i.toString + ".v"
//    //      )
//    //      config.generateVerilog(new MulDSP(i, i, 2*i, "full"))
//    //    }
//  }
//}