import spinal.core._
import spinal.lib._

class ReduceWave extends Component {
  val io = new Bundle{
    val a = in UInt(14 bits)
    val q = in UInt(6 bits)
    val mu = in UInt((14 - 4) bits)
    val r = out UInt(6 bits)
  }

  val rega = RegNext(io.a)
  val regq = RegNext(io.q)
  val regmu = RegNext(io.mu)
  val counter = Reg(UInt(32 bits)) init(0)

  counter := counter + 1

  io.r := 0
  switch(counter) {
    is (0) {
      io.r := U(1)
    }
    is (1) {
      io.r := U(2)
    }
  }

}

object ReduceWaveGen {
  def main(args: Array[String]): Unit = {
    SpinalVerilog(new ReduceWave)
  }

}
