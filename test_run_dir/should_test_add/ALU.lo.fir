circuit ALU :
  module ALU :
    input clock : Clock
    input reset : UInt<1>
    input io_ina : UInt<16>
    input io_inb : UInt<16>
    input io_op : UInt<2>
    output io_out : UInt<16>

    node _T = eq(UInt<1>("h0"), io_op) @[ALU.scala 19:16]
    node _io_out_T = add(io_ina, io_inb) @[ALU.scala 20:31]
    node _io_out_T_1 = tail(_io_out_T, 1) @[ALU.scala 20:31]
    node _T_1 = eq(UInt<1>("h1"), io_op) @[ALU.scala 19:16]
    node _io_out_T_2 = and(io_ina, io_inb) @[ALU.scala 21:31]
    node _T_2 = eq(UInt<2>("h2"), io_op) @[ALU.scala 19:16]
    node _io_out_T_3 = not(io_ina) @[ALU.scala 22:24]
    node _T_3 = eq(UInt<2>("h3"), io_op) @[ALU.scala 19:16]
    node _GEN_0 = validif(_T_3, io_ina) @[ALU.scala 19:16 23:21]
    node _GEN_1 = mux(_T_2, _io_out_T_3, _GEN_0) @[ALU.scala 19:16 22:21]
    node _GEN_2 = mux(_T_1, _io_out_T_2, _GEN_1) @[ALU.scala 19:16 21:21]
    node _GEN_3 = mux(_T, _io_out_T_1, _GEN_2) @[ALU.scala 19:16 20:21]
    io_out <= _GEN_3
