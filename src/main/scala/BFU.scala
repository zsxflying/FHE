import spinal.core._
import spinal.lib.Delay

class BFU(lowerWidth:Int, upperWidth:Int) extends Component {
  assert(lowerWidth < upperWidth)
  val mulWidth = 2 * upperWidth
  val io = new Bundle {
    val din0 = in UInt (upperWidth bits)
    val din1 = in UInt (upperWidth bits)
    val twiddle = in UInt(upperWidth bits)
    val q = in UInt (upperWidth bits)
    val mu = in UInt (mulWidth + 1 - lowerWidth bits)
    val dout0 = out UInt (upperWidth bits)
    val dout1 = out UInt (upperWidth bits)
  }

  val modadd = new ModAdd(upperWidth)
  val modsub = new ModAdd(upperWidth) // 使用模加模拟模减的资源用量
  val modmult = new ModMult(lowerWidth, upperWidth)
  val multLaten = modmult.latency

  // stage0
  modmult.io.din0 := io.din0
  modmult.io.din1 := io.twiddle
  modmult.io.q := io.q
  modmult.io.mu := io.mu
  val din1_delay = Delay(io.din1, multLaten)
  val q_delay = Delay(io.q, multLaten)

  // stage1
  modadd.io.din.in0 := modmult.io.dout
  modadd.io.din.in1 := din1_delay
  modadd.io.din.q := q_delay
  modsub.io.din.in0 := modmult.io.dout
  modsub.io.din.in1 := din1_delay
  modsub.io.din.q := q_delay
  io.dout0 := RegNext(modadd.io.dout.res)
  io.dout1 := RegNext(modsub.io.dout.res)
}

object BFUGen {
  def main(args: Array[String]): Unit = {
    val config = SpinalConfig(
      targetDirectory = "/Users/rick/vivado/vivado-on-silicon-mac-main/rtl/", // 输出到vivado虚拟机的rtl目录
      netlistFileName = "bfu.v",
      oneFilePerComponent = false
    )

    val lowerWidth = 27
    val upperWidth = 36
    config.generateVerilog(new BFU(lowerWidth, upperWidth))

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