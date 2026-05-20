package thesis
import spinal.core._
import spinal.lib._

class MacReduce extends Component {
  val dataWidth = 36
  val lazyWidth = 6
  val io = new Bundle{
    val a = in UInt(dataWidth bits)
    val b = in UInt(dataWidth bits)
    val q = in UInt(dataWidth bits)
  }

}
