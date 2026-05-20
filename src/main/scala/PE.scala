import spinal.core._
import spinal.lib._

class PE(lowerWidth:Int, upperWidth:Int) extends Component {
  assert(lowerWidth < upperWidth)
  val mulWidth = 2 * upperWidth
  val io = new Bundle{
    val din0 = in UInt (upperWidth bits)
    val din1 = in UInt (upperWidth bits)
    val twiddle = in UInt (upperWidth bits)
    val q = in UInt (upperWidth bits)
    val mu = in UInt (mulWidth + 1 - lowerWidth bits)
    val dout0 = out UInt (upperWidth bits)
    val dout1 = out UInt (upperWidth bits)
    val ctrl = in Bool()
  }

  val bram0 = new BRAM(upperWidth, 1,7,128)
  val bram1 = new BRAM(upperWidth, 1,7,128)
  val bfu = new BFU(lowerWidth, upperWidth)

  bram0.io.wr.addr := Counter(0 to 127)
  bram1.io.wr.addr := Counter(1 to 127)
  bram0.io.wr.data := Vec(bfu.io.dout0)
  bram1.io.wr.data := Vec(bfu.io.dout1)
  bram0.io.wr.valid := io.ctrl
  bram1.io.wr.valid := io.ctrl

  bfu.io.din0 := Mux(RegNext(io.ctrl),RegNext(io.din0),bram0.io.rd.data(0))
  bfu.io.din1 := Mux(RegNext(io.ctrl),RegNext(io.din1),bram1.io.rd.data(0))
  bfu.io.q := RegNext(io.q)
  bfu.io.mu := RegNext(io.mu)
  bfu.io.twiddle := RegNext(io.twiddle)

  bram0.io.rd.addr := Counter(2 to 127)
  bram1.io.rd.addr := Counter(3 to 127)
  bram0.io.rd.valid := !io.ctrl
  bram1.io.rd.valid := !io.ctrl

  io.dout0 := RegNext(bfu.io.dout0)
  io.dout1 := RegNext(bfu.io.dout1)

}

object PEGen{
  def main(args: Array[String]): Unit = {
    val config = SpinalConfig(
      targetDirectory = "/Users/rick/vivado/vivado-on-silicon-mac-main/rtl/", // 输出到vivado虚拟机的rtl目录
      netlistFileName = "pe.v",
      oneFilePerComponent = false
    )

    val lowerWidth = 27
    val upperWidth = 36
    config.generateVerilog(new PE(lowerWidth, upperWidth))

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