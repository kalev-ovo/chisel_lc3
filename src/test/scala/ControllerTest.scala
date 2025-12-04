package LC3

import chisel3._
import chiseltest._
import org.scalatest.flatspec.AnyFlatSpec

class ControllerTest extends AnyFlatSpec
  with ChiselScalatestTester
{
  behavior of "Controller"

  
  it should "test state machine" in {
    test(new Controller) { c =>

      // 初始状态
      c.io.work.poke(true.B) 
      c.io.end.poke(false.B)
      c.clock.step()
      println(s"io.state=${c.io.state.peek}")
      
      // add指令状态转移
      println(s"add instruction:")
      c.io.in.int.poke(false.B)
      c.clock.step()
      c.io.state.expect(33.U)
      println(s"io.state=${c.io.state.peek}")

      c.io.in.r.poke(true.B)
      c.clock.step()
      c.io.state.expect(35.U)
      println(s"io.state=${c.io.state.peek}")

      c.clock.step()
      c.io.state.expect(32.U)
      println(s"io.state=${c.io.state.peek}")
      
      c.io.in.ir.poke(1.U)
      c.clock.step()
      c.io.state.expect(1.U)
      println(s"io.state=${c.io.state.peek}")

      c.clock.step()
      c.io.state.expect(18.U)
      println(s"io.state=${c.io.state.peek}")

      // br指令状态转移
      println(s"br instruction:")
      c.io.in.int.poke(false.B)
      c.clock.step()
      c.io.state.expect(33.U)
      println(s"io.state=${c.io.state.peek}")

      c.io.in.r.poke(true.B)
      c.clock.step()
      c.io.state.expect(35.U)
      println(s"io.state=${c.io.state.peek}")

      c.clock.step()
      c.io.state.expect(32.U)
      println(s"io.state=${c.io.state.peek}")
      
      c.io.in.ir.poke(0.U)
      c.io.in.ben.poke(true.B)
      c.clock.step()
      c.io.state.expect(0.U)
      println(s"io.state=${c.io.state.peek}")

      c.clock.step()
      c.io.state.expect(22.U)
      println(s"io.state=${c.io.state.peek}")
      
      c.clock.step()
      c.io.state.expect(18.U)
      println(s"io.state=${c.io.state.peek}")

      // not指令状态转移
      println(s"not instruction:")
      c.io.in.int.poke(false.B)
      c.clock.step()
      c.io.state.expect(33.U)
      println(s"io.state=${c.io.state.peek}")

      c.io.in.r.poke(true.B)
      c.clock.step()
      c.io.state.expect(35.U)
      println(s"io.state=${c.io.state.peek}")

      c.clock.step()
      c.io.state.expect(32.U)
      println(s"io.state=${c.io.state.peek}")
      
      c.io.in.ir.poke(9.U)
      c.clock.step()
      println(s"io.state=${c.io.state.peek}")

      c.clock.step()
      c.io.state.expect(18.U)
      println(s"io.state=${c.io.state.peek}")

      // and指令状态转移
      println(s"and instruction:")
      c.io.in.int.poke(false.B)
      c.clock.step()
      c.io.state.expect(33.U)
      println(s"io.state=${c.io.state.peek}")

      c.io.in.r.poke(true.B)
      c.clock.step()
      c.io.state.expect(35.U)
      println(s"io.state=${c.io.state.peek}")

      c.clock.step()
      c.io.state.expect(32.U)
      println(s"io.state=${c.io.state.peek}")
      
      c.io.in.ir.poke(5.U)
      c.clock.step()
      c.io.state.expect(5.U)
      println(s"io.state=${c.io.state.peek}")

      c.clock.step()
      c.io.state.expect(18.U)
      println(s"io.state=${c.io.state.peek}")
    }
  }
}