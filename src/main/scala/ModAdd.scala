import spinal.core._
import spinal.lib._

class ModAdd(dataWidth:Int) extends Component {
  val io = new Bundle{
    val din = new Bundle{
      val in0 = in UInt(dataWidth bits)
      val in1 = in UInt(dataWidth bits)
      val q   = in UInt(dataWidth bits)
    }
    val dout = new Bundle{
      val res = out UInt(dataWidth bits)
    }
  }

  val addRes = UInt(dataWidth+1 bits)
  val subRes = UInt(dataWidth+1 bits)
  addRes := io.din.in0.resize(dataWidth + 1) + io.din.in1
  subRes := addRes - io.din.q
  io.dout.res := Mux(!addRes.msb & subRes.msb, addRes.resize(dataWidth), subRes.resize(dataWidth))
//  io.dout.res := RegNext(Mux(!addRes.msb & subRes.msb, addRes.resize(dataWidth), subRes.resize(dataWidth)))
}

object ModAddGen {
  def main(args: Array[String]): Unit = {
    SpinalVerilog(new ModAdd(36))
  }
}