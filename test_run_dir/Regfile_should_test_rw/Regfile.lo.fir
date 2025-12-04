circuit Regfile :
  module Regfile :
    input clock : Clock
    input reset : UInt<1>
    input io_wen : UInt<1>
    input io_wAddr : UInt<3>
    input io_r1Addr : UInt<3>
    input io_r2Addr : UInt<3>
    input io_wData : UInt<16>
    output io_r1Data : UInt<16>
    output io_r2Data : UInt<16>

    reg reg_0 : UInt<16>, clock with :
      reset => (UInt<1>("h0"), reg_0) @[Regfile.scala 22:20]
    reg reg_1 : UInt<16>, clock with :
      reset => (UInt<1>("h0"), reg_1) @[Regfile.scala 22:20]
    reg reg_2 : UInt<16>, clock with :
      reset => (UInt<1>("h0"), reg_2) @[Regfile.scala 22:20]
    reg reg_3 : UInt<16>, clock with :
      reset => (UInt<1>("h0"), reg_3) @[Regfile.scala 22:20]
    reg reg_4 : UInt<16>, clock with :
      reset => (UInt<1>("h0"), reg_4) @[Regfile.scala 22:20]
    reg reg_5 : UInt<16>, clock with :
      reset => (UInt<1>("h0"), reg_5) @[Regfile.scala 22:20]
    reg reg_6 : UInt<16>, clock with :
      reset => (UInt<1>("h0"), reg_6) @[Regfile.scala 22:20]
    reg reg_7 : UInt<16>, clock with :
      reset => (UInt<1>("h0"), reg_7) @[Regfile.scala 22:20]
    node _T = eq(io_wen, UInt<1>("h1")) @[Regfile.scala 24:15]
    node _reg_io_wAddr = io_wData @[Regfile.scala 25:{19,19}]
    node _GEN_0 = mux(eq(UInt<1>("h0"), io_wAddr), _reg_io_wAddr, reg_0) @[Regfile.scala 25:{19,19} 22:20]
    node _GEN_1 = mux(eq(UInt<1>("h1"), io_wAddr), _reg_io_wAddr, reg_1) @[Regfile.scala 25:{19,19} 22:20]
    node _GEN_2 = mux(eq(UInt<2>("h2"), io_wAddr), _reg_io_wAddr, reg_2) @[Regfile.scala 25:{19,19} 22:20]
    node _GEN_3 = mux(eq(UInt<2>("h3"), io_wAddr), _reg_io_wAddr, reg_3) @[Regfile.scala 25:{19,19} 22:20]
    node _GEN_4 = mux(eq(UInt<3>("h4"), io_wAddr), _reg_io_wAddr, reg_4) @[Regfile.scala 25:{19,19} 22:20]
    node _GEN_5 = mux(eq(UInt<3>("h5"), io_wAddr), _reg_io_wAddr, reg_5) @[Regfile.scala 25:{19,19} 22:20]
    node _GEN_6 = mux(eq(UInt<3>("h6"), io_wAddr), _reg_io_wAddr, reg_6) @[Regfile.scala 25:{19,19} 22:20]
    node _GEN_7 = mux(eq(UInt<3>("h7"), io_wAddr), _reg_io_wAddr, reg_7) @[Regfile.scala 25:{19,19} 22:20]
    node _GEN_8 = mux(_T, _GEN_0, reg_0) @[Regfile.scala 22:20 24:26]
    node _GEN_9 = mux(_T, _GEN_1, reg_1) @[Regfile.scala 22:20 24:26]
    node _GEN_10 = mux(_T, _GEN_2, reg_2) @[Regfile.scala 22:20 24:26]
    node _GEN_11 = mux(_T, _GEN_3, reg_3) @[Regfile.scala 22:20 24:26]
    node _GEN_12 = mux(_T, _GEN_4, reg_4) @[Regfile.scala 22:20 24:26]
    node _GEN_13 = mux(_T, _GEN_5, reg_5) @[Regfile.scala 22:20 24:26]
    node _GEN_14 = mux(_T, _GEN_6, reg_6) @[Regfile.scala 22:20 24:26]
    node _GEN_15 = mux(_T, _GEN_7, reg_7) @[Regfile.scala 22:20 24:26]
    node _GEN_16 = validif(eq(UInt<1>("h0"), io_r1Addr), reg_0) @[Regfile.scala 28:{13,13}]
    node _GEN_17 = mux(eq(UInt<1>("h1"), io_r1Addr), reg_1, _GEN_16) @[Regfile.scala 28:{13,13}]
    node _GEN_18 = mux(eq(UInt<2>("h2"), io_r1Addr), reg_2, _GEN_17) @[Regfile.scala 28:{13,13}]
    node _GEN_19 = mux(eq(UInt<2>("h3"), io_r1Addr), reg_3, _GEN_18) @[Regfile.scala 28:{13,13}]
    node _GEN_20 = mux(eq(UInt<3>("h4"), io_r1Addr), reg_4, _GEN_19) @[Regfile.scala 28:{13,13}]
    node _GEN_21 = mux(eq(UInt<3>("h5"), io_r1Addr), reg_5, _GEN_20) @[Regfile.scala 28:{13,13}]
    node _GEN_22 = mux(eq(UInt<3>("h6"), io_r1Addr), reg_6, _GEN_21) @[Regfile.scala 28:{13,13}]
    node _GEN_23 = mux(eq(UInt<3>("h7"), io_r1Addr), reg_7, _GEN_22) @[Regfile.scala 28:{13,13}]
    node _GEN_24 = validif(eq(UInt<1>("h0"), io_r2Addr), reg_0) @[Regfile.scala 29:{13,13}]
    node _GEN_25 = mux(eq(UInt<1>("h1"), io_r2Addr), reg_1, _GEN_24) @[Regfile.scala 29:{13,13}]
    node _GEN_26 = mux(eq(UInt<2>("h2"), io_r2Addr), reg_2, _GEN_25) @[Regfile.scala 29:{13,13}]
    node _GEN_27 = mux(eq(UInt<2>("h3"), io_r2Addr), reg_3, _GEN_26) @[Regfile.scala 29:{13,13}]
    node _GEN_28 = mux(eq(UInt<3>("h4"), io_r2Addr), reg_4, _GEN_27) @[Regfile.scala 29:{13,13}]
    node _GEN_29 = mux(eq(UInt<3>("h5"), io_r2Addr), reg_5, _GEN_28) @[Regfile.scala 29:{13,13}]
    node _GEN_30 = mux(eq(UInt<3>("h6"), io_r2Addr), reg_6, _GEN_29) @[Regfile.scala 29:{13,13}]
    node _GEN_31 = mux(eq(UInt<3>("h7"), io_r2Addr), reg_7, _GEN_30) @[Regfile.scala 29:{13,13}]
    node _reg_WIRE_0 = UInt<16>("h0") @[Regfile.scala 22:{28,28}]
    node _reg_WIRE_1 = UInt<16>("h0") @[Regfile.scala 22:{28,28}]
    node _reg_WIRE_2 = UInt<16>("h0") @[Regfile.scala 22:{28,28}]
    node _reg_WIRE_3 = UInt<16>("h0") @[Regfile.scala 22:{28,28}]
    node _reg_WIRE_4 = UInt<16>("h0") @[Regfile.scala 22:{28,28}]
    node _reg_WIRE_5 = UInt<16>("h0") @[Regfile.scala 22:{28,28}]
    node _reg_WIRE_6 = UInt<16>("h0") @[Regfile.scala 22:{28,28}]
    node _reg_WIRE_7 = UInt<16>("h0") @[Regfile.scala 22:{28,28}]
    node _reg_io_r1Addr = _GEN_23 @[Regfile.scala 28:13]
    node _reg_io_r2Addr = _GEN_31 @[Regfile.scala 29:13]
    io_r1Data <= _reg_io_r1Addr @[Regfile.scala 28:13]
    io_r2Data <= _reg_io_r2Addr @[Regfile.scala 29:13]
    reg_0 <= mux(reset, _reg_WIRE_0, _GEN_8) @[Regfile.scala 22:{20,20}]
    reg_1 <= mux(reset, _reg_WIRE_1, _GEN_9) @[Regfile.scala 22:{20,20}]
    reg_2 <= mux(reset, _reg_WIRE_2, _GEN_10) @[Regfile.scala 22:{20,20}]
    reg_3 <= mux(reset, _reg_WIRE_3, _GEN_11) @[Regfile.scala 22:{20,20}]
    reg_4 <= mux(reset, _reg_WIRE_4, _GEN_12) @[Regfile.scala 22:{20,20}]
    reg_5 <= mux(reset, _reg_WIRE_5, _GEN_13) @[Regfile.scala 22:{20,20}]
    reg_6 <= mux(reset, _reg_WIRE_6, _GEN_14) @[Regfile.scala 22:{20,20}]
    reg_7 <= mux(reset, _reg_WIRE_7, _GEN_15) @[Regfile.scala 22:{20,20}]
