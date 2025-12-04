circuit IOMap :
  module IOMap :
    input clock : Clock
    input reset : UInt<1>
    input io_mar : UInt<16>
    input io_mio_en : UInt<1>
    input io_r_w : UInt<1>
    output io_r_kbsr : UInt<1>
    output io_r_kbdr : UInt<1>
    output io_r_dsr : UInt<1>
    output io_r_mem : UInt<1>
    output io_w_kbsr : UInt<1>
    output io_w_dsr : UInt<1>
    output io_w_ddr : UInt<1>

    node _T = eq(io_r_w, UInt<1>("h0")) @[DataPath.scala 41:22]
    node _T_1 = and(io_mio_en, _T) @[DataPath.scala 41:19]
    node _T_2 = eq(io_mar, UInt<16>("hfe00")) @[DataPath.scala 42:18]
    node _T_3 = eq(io_mar, UInt<16>("hfe02")) @[DataPath.scala 44:24]
    node _T_4 = eq(io_mar, UInt<16>("hfe04")) @[DataPath.scala 46:24]
    node _T_5 = lt(io_mar, UInt<16>("hfe00")) @[DataPath.scala 48:24]
    node _GEN_0 = mux(_T_5, UInt<1>("h1"), UInt<1>("h0")) @[DataPath.scala 36:12 48:37 49:16]
    node _GEN_1 = mux(_T_4, UInt<1>("h1"), UInt<1>("h0")) @[DataPath.scala 35:12 46:39 47:16]
    node _GEN_2 = mux(_T_4, UInt<1>("h0"), _GEN_0) @[DataPath.scala 36:12 46:39]
    node _GEN_3 = mux(_T_3, UInt<1>("h1"), UInt<1>("h0")) @[DataPath.scala 33:13 44:39 45:17]
    node _GEN_4 = mux(_T_3, UInt<1>("h0"), _GEN_1) @[DataPath.scala 35:12 44:39]
    node _GEN_5 = mux(_T_3, UInt<1>("h0"), _GEN_2) @[DataPath.scala 36:12 44:39]
    node _GEN_6 = mux(_T_2, UInt<1>("h1"), UInt<1>("h0")) @[DataPath.scala 34:13 42:33 43:17]
    node _GEN_7 = mux(_T_2, UInt<1>("h0"), _GEN_3) @[DataPath.scala 33:13 42:33]
    node _GEN_8 = mux(_T_2, UInt<1>("h0"), _GEN_4) @[DataPath.scala 35:12 42:33]
    node _GEN_9 = mux(_T_2, UInt<1>("h0"), _GEN_5) @[DataPath.scala 36:12 42:33]
    node _T_6 = and(io_mio_en, io_r_w) @[DataPath.scala 51:25]
    node _T_7 = eq(io_mar, UInt<16>("hfe00")) @[DataPath.scala 52:18]
    node _T_8 = eq(io_mar, UInt<16>("hfe04")) @[DataPath.scala 54:24]
    node _T_9 = eq(io_mar, UInt<16>("hfe06")) @[DataPath.scala 56:24]
    node _GEN_10 = mux(_T_9, UInt<1>("h1"), UInt<1>("h0")) @[DataPath.scala 39:12 56:39 57:16]
    node _GEN_11 = mux(_T_8, UInt<1>("h1"), UInt<1>("h0")) @[DataPath.scala 38:12 54:39 55:16]
    node _GEN_12 = mux(_T_8, UInt<1>("h0"), _GEN_10) @[DataPath.scala 39:12 54:39]
    node _GEN_13 = mux(_T_7, UInt<1>("h1"), UInt<1>("h0")) @[DataPath.scala 37:13 52:33 53:17]
    node _GEN_14 = mux(_T_7, UInt<1>("h0"), _GEN_11) @[DataPath.scala 38:12 52:33]
    node _GEN_15 = mux(_T_7, UInt<1>("h0"), _GEN_12) @[DataPath.scala 39:12 52:33]
    node _GEN_16 = mux(_T_6, _GEN_13, UInt<1>("h0")) @[DataPath.scala 37:13 51:36]
    node _GEN_17 = mux(_T_6, _GEN_14, UInt<1>("h0")) @[DataPath.scala 38:12 51:36]
    node _GEN_18 = mux(_T_6, _GEN_15, UInt<1>("h0")) @[DataPath.scala 39:12 51:36]
    node _GEN_19 = mux(_T_1, _GEN_6, UInt<1>("h0")) @[DataPath.scala 34:13 41:31]
    node _GEN_20 = mux(_T_1, _GEN_7, UInt<1>("h0")) @[DataPath.scala 33:13 41:31]
    node _GEN_21 = mux(_T_1, _GEN_8, UInt<1>("h0")) @[DataPath.scala 35:12 41:31]
    node _GEN_22 = mux(_T_1, _GEN_9, UInt<1>("h0")) @[DataPath.scala 36:12 41:31]
    node _GEN_23 = mux(_T_1, UInt<1>("h0"), _GEN_16) @[DataPath.scala 37:13 41:31]
    node _GEN_24 = mux(_T_1, UInt<1>("h0"), _GEN_17) @[DataPath.scala 38:12 41:31]
    node _GEN_25 = mux(_T_1, UInt<1>("h0"), _GEN_18) @[DataPath.scala 39:12 41:31]
    io_r_kbsr <= _GEN_19
    io_r_kbdr <= _GEN_20
    io_r_dsr <= _GEN_21
    io_r_mem <= _GEN_22
    io_w_kbsr <= _GEN_23
    io_w_dsr <= _GEN_24
    io_w_ddr <= _GEN_25
