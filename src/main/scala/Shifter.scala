import spinal.core._

class Shifter(data_width:Int, num:Int) extends Component{
  val num_width = log2Up(num)

  val io = new Bundle{
    val din = new Bundle{
      val valid = in Bool()
      val data = in Vec(UInt(data_width bits), num)
    }
    val dout = new Bundle{
      val valid = out Bool()
      val data = out Vec(UInt(data_width bits), num)
    }
  }

  val counter = Reg(UInt(num_width bits)) init(0)
  val shifter = new BarrelShifter(BarrelShifterConfig(dataWidth = data_width, vecSize = num))

  when(io.din.valid){
    counter := counter + 1
  }
  io.dout.valid := io.din.valid
  shifter.io.din := io.din.data
  io.dout.data := shifter.io.dout
  shifter.io.offset := counter
}

object ShifterGen {
  def main(args: Array[String]): Unit = {
    SpinalVerilog(new Shifter(data_width = 32, num = 256))
  }
}