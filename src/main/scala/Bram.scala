import spinal.core._
import spinal.lib._

/**
 * 双口bram
 * 一周期写，两周期读，读写冲突行为未定义
 */

class BRAM(dataWidth:Int, dataNum:Int, addrWidth:Int, depth:Int) extends Component {
  val io = new Bundle{
    val wr = new Bundle{
      val valid = in Bool()
      val addr = in UInt(addrWidth bits)
      val data = in Vec(UInt(dataWidth bits), dataNum)
    }
    val rd = new Bundle{
      val valid = in Bool()
      val addr = in UInt(addrWidth bits)
      val data = out Vec(UInt(dataWidth bits), dataNum)
    }
  }

  val ram = Mem(Vec(UInt(dataWidth bits), dataNum), depth)
  val rdata = ram.readSync(io.rd.addr, io.rd.valid)
  io.rd.data := RegNext(rdata)

  when(io.wr.valid){
    ram.write(io.wr.addr, io.wr.data)
  }
}

object BRAM extends App {
  val addrWidth = 15
  val dataType = UInt(8 bits)
  val depth = Math.pow(2,15).toInt
  //  Config.spinal.generateVerilog(new BRAM(dataType,addrWidth, depth))
}


//case class BRAMPort(addrWidth:Int, dataWidth:Int) extends Bundle with IMasterSlave {
//  val wr, rd = new Bundle{
//    val valid = Bool()
//    val addr = UInt(addrWidth bits)
//    val data = UInt(dataWidth bits)
//  }
//
//  override def asMaster(): Unit = {
//    out(wr.valid, wr.addr, wr.data, rd.valid, rd.addr)
//    in(rd.data)
//  }
//}

//class BRAM(addrWidth:Int, dataWidth:Int, depth:Int) extends Component {
//  val io = slave(BRAMPort(addrWidth,dataWidth))
//
//  val ram = Mem(UInt(dataWidth bits), depth)
//  val rdata = ram.readSync(io.rd.addr, io.rd.valid)
//  io.rd.data := RegNext(rdata)
//
//  when(io.wr.valid){
//    ram.write(io.wr.addr, io.wr.data)
//  }
//}


//object BRAM extends App {
//  val addrWidth = 15
//  val dataWidth = 8
//  val depth = Math.pow(2,15).toInt
//  Config.spinal.generateVerilog(new BRAM(addrWidth, dataWidth, depth))
//}
