import spinal.core._

class EWE(lowerWidth:Int, upperWidth:Int, lazyWidth:Int) extends Component {
  assert(lowerWidth < upperWidth)
  val addWidth = 2 * upperWidth + lazyWidth
  val io = new Bundle {
    val din0 = in UInt (upperWidth bits)
    val din1 = in UInt (upperWidth bits)
    val din2 = in UInt(upperWidth bits)
    val q = in UInt (upperWidth bits)
    val mu = in UInt (addWidth + 1 - lowerWidth bits)
    val dout = out UInt (upperWidth bits)

    val ctrl = in Bool()
  }

  var latency = 0
  val modaddsub = new ModAddSub(upperWidth)
  latency = latency + 2
  val multAdd = new MultAdd(lowerWidth, upperWidth, lazyWidth)
  latency = latency + multAdd.latency

  modaddsub.io.a := RegNext(io.din0)
  modaddsub.io.b := RegNext(io.din1)
  modaddsub.io.q := RegNext(io.q)
  modaddsub.io.mode := io.ctrl
  multAdd.io.din0 := modaddsub.io.result
  multAdd.io.din1 := RegNext(io.din2)
  multAdd.io.q := RegNext(io.q)
  multAdd.io.mu := RegNext(io.mu)
  multAdd.io.ctrl := io.ctrl
  io.dout := multAdd.io.dout
  println(s"EWE latency = $latency")
}

object EWEGen{
  def main(args: Array[String]): Unit = {
    val config = SpinalConfig(
      targetDirectory = "/Users/rick/vivado/vivado-on-silicon-mac-main/rtl/", // 输出到vivado虚拟机的rtl目录
      netlistFileName = "ewe.v",
    )

//    val lowerWidth = 28
//    val upperWidth = 36
//    val lazyWidth = 6
//    config.generateVerilog(new EWE(lowerWidth, upperWidth, lazyWidth))

//    for (i <- 28 to 43) {
//      val config = SpinalConfig(
//        targetDirectory = "/Users/rick/vivado/vivado-on-silicon-mac-main/vivado_project/ewe", // 输出到vivado虚拟机的rtl目录
//        netlistFileName = "EWE_" + i.toString + ".v"
//      )
//      println(i)
//      config.generateVerilog(new EWE(27,i,6))
//    }

    for (i <- 0 to 6){
      val config = SpinalConfig(
        targetDirectory = "/Users/rick/vivado/vivado-on-silicon-mac-main/vivado_project/ewe", // 输出到vivado虚拟机的rtl目录
        netlistFileName = "EWE_lazy_" + i.toString + ".v"
      )
      println(i)
      config.generateVerilog(new EWE(27, 36, i))
    }
  }
}