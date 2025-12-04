circuit Controller :
  module Controller :
    input clock : Clock
    input reset : UInt<1>
    input io_in_sig : UInt<10>
    input io_in_int : UInt<1>
    input io_in_r : UInt<1>
    input io_in_ir : UInt<4>
    input io_in_ben : UInt<1>
    input io_in_psr : UInt<1>
    output io_out_LD_MAR : UInt<1>
    output io_out_LD_MDR : UInt<1>
    output io_out_LD_IR : UInt<1>
    output io_out_LD_BEN : UInt<1>
    output io_out_LD_REG : UInt<1>
    output io_out_LD_CC : UInt<1>
    output io_out_LD_PC : UInt<1>
    output io_out_LD_PRIV : UInt<1>
    output io_out_LD_SAVEDSSP : UInt<1>
    output io_out_LD_SAVEDUSP : UInt<1>
    output io_out_LD_VECTOR : UInt<1>
    output io_out_GATE_PC : UInt<1>
    output io_out_GATE_MDR : UInt<1>
    output io_out_GATE_ALU : UInt<1>
    output io_out_GATE_MARMUX : UInt<1>
    output io_out_GATE_VECTOR : UInt<1>
    output io_out_GATE_PC1 : UInt<1>
    output io_out_GATE_PSR : UInt<1>
    output io_out_GATE_SP : UInt<1>
    output io_out_PC_MUX : UInt<2>
    output io_out_DR_MUX : UInt<2>
    output io_out_SR1_MUX : UInt<2>
    output io_out_ADDR1_MUX : UInt<1>
    output io_out_ADDR2_MUX : UInt<2>
    output io_out_SP_MUX : UInt<2>
    output io_out_MAR_MUX : UInt<1>
    output io_out_VECTOR_MUX : UInt<2>
    output io_out_PSR_MUX : UInt<1>
    output io_out_ALUK : UInt<2>
    output io_out_MIO_EN : UInt<1>
    output io_out_R_W : UInt<1>
    output io_out_SET_PRIV : UInt<1>
    output io_state : UInt<6>
    input io_work : UInt<1>
    input io_end : UInt<1>

    reg state : UInt<6>, clock with :
      reset => (UInt<1>("h0"), state) @[Controller.scala 52:22]
    node _T = eq(io_end, UInt<1>("h0")) @[Controller.scala 122:19]
    node _T_1 = and(io_work, _T) @[Controller.scala 122:16]
    node _T_2 = eq(UInt<1>("h0"), state) @[Controller.scala 123:20]
    node _state_T = mux(io_in_ben, UInt<5>("h16"), UInt<5>("h12")) @[Controller.scala 125:30]
    node _T_3 = eq(UInt<1>("h1"), state) @[Controller.scala 123:20]
    node _T_4 = eq(UInt<2>("h2"), state) @[Controller.scala 123:20]
    node _T_5 = eq(UInt<2>("h3"), state) @[Controller.scala 123:20]
    node _T_6 = eq(UInt<3>("h4"), state) @[Controller.scala 123:20]
    node _state_T_1 = bits(io_in_ir, 0, 0) @[Controller.scala 129:33]
    node _state_T_2 = mux(_state_T_1, UInt<5>("h15"), UInt<5>("h14")) @[Controller.scala 129:30]
    node _T_7 = eq(UInt<3>("h5"), state) @[Controller.scala 123:20]
    node _T_8 = eq(UInt<3>("h6"), state) @[Controller.scala 123:20]
    node _T_9 = eq(UInt<3>("h7"), state) @[Controller.scala 123:20]
    node _T_10 = eq(UInt<4>("h8"), state) @[Controller.scala 123:20]
    node _state_T_3 = mux(io_in_psr, UInt<6>("h2c"), UInt<6>("h24")) @[Controller.scala 133:30]
    node _T_11 = eq(UInt<4>("h9"), state) @[Controller.scala 123:20]
    node _T_12 = eq(UInt<4>("ha"), state) @[Controller.scala 123:20]
    node _T_13 = eq(UInt<4>("hb"), state) @[Controller.scala 123:20]
    node _T_14 = eq(UInt<4>("hc"), state) @[Controller.scala 123:20]
    node _T_15 = eq(UInt<4>("hd"), state) @[Controller.scala 123:20]
    node _state_T_4 = mux(io_in_psr, UInt<6>("h2d"), UInt<6>("h25")) @[Controller.scala 138:31]
    node _T_16 = eq(UInt<4>("he"), state) @[Controller.scala 123:20]
    node _T_17 = eq(UInt<4>("hf"), state) @[Controller.scala 123:20]
    node _T_18 = eq(UInt<5>("h10"), state) @[Controller.scala 123:20]
    node _state_T_5 = mux(io_in_r, UInt<5>("h12"), UInt<5>("h10")) @[Controller.scala 141:31]
    node _T_19 = eq(UInt<5>("h12"), state) @[Controller.scala 123:20]
    node _state_T_6 = mux(io_in_int, UInt<6>("h31"), UInt<6>("h21")) @[Controller.scala 142:31]
    node _T_20 = eq(UInt<5>("h14"), state) @[Controller.scala 123:20]
    node _T_21 = eq(UInt<5>("h15"), state) @[Controller.scala 123:20]
    node _T_22 = eq(UInt<5>("h16"), state) @[Controller.scala 123:20]
    node _T_23 = eq(UInt<5>("h17"), state) @[Controller.scala 123:20]
    node _T_24 = eq(UInt<5>("h18"), state) @[Controller.scala 123:20]
    node _state_T_7 = mux(io_in_r, UInt<5>("h1a"), UInt<5>("h18")) @[Controller.scala 147:31]
    node _T_25 = eq(UInt<5>("h19"), state) @[Controller.scala 123:20]
    node _state_T_8 = mux(io_in_r, UInt<5>("h1b"), UInt<5>("h19")) @[Controller.scala 148:31]
    node _T_26 = eq(UInt<5>("h1a"), state) @[Controller.scala 123:20]
    node _T_27 = eq(UInt<5>("h1b"), state) @[Controller.scala 123:20]
    node _T_28 = eq(UInt<5>("h1c"), state) @[Controller.scala 123:20]
    node _state_T_9 = mux(io_in_r, UInt<5>("h1e"), UInt<5>("h1c")) @[Controller.scala 151:31]
    node _T_29 = eq(UInt<5>("h1d"), state) @[Controller.scala 123:20]
    node _state_T_10 = mux(io_in_r, UInt<5>("h1f"), UInt<5>("h1d")) @[Controller.scala 152:31]
    node _T_30 = eq(UInt<5>("h1e"), state) @[Controller.scala 123:20]
    node _T_31 = eq(UInt<5>("h1f"), state) @[Controller.scala 123:20]
    node _T_32 = eq(UInt<6>("h20"), state) @[Controller.scala 123:20]
    node _T_33 = eq(UInt<6>("h21"), state) @[Controller.scala 123:20]
    node _state_T_11 = mux(io_in_r, UInt<6>("h23"), UInt<6>("h21")) @[Controller.scala 156:31]
    node _T_34 = eq(UInt<6>("h22"), state) @[Controller.scala 123:20]
    node _state_T_12 = mux(io_in_psr, UInt<6>("h3b"), UInt<6>("h33")) @[Controller.scala 157:31]
    node _T_35 = eq(UInt<6>("h23"), state) @[Controller.scala 123:20]
    node _T_36 = eq(UInt<6>("h24"), state) @[Controller.scala 123:20]
    node _state_T_13 = mux(io_in_r, UInt<6>("h26"), UInt<6>("h24")) @[Controller.scala 159:31]
    node _T_37 = eq(UInt<6>("h25"), state) @[Controller.scala 123:20]
    node _T_38 = eq(UInt<6>("h26"), state) @[Controller.scala 123:20]
    node _T_39 = eq(UInt<6>("h27"), state) @[Controller.scala 123:20]
    node _T_40 = eq(UInt<6>("h28"), state) @[Controller.scala 123:20]
    node _state_T_14 = mux(io_in_r, UInt<6>("h2a"), UInt<6>("h28")) @[Controller.scala 163:31]
    node _T_41 = eq(UInt<6>("h29"), state) @[Controller.scala 123:20]
    node _state_T_15 = mux(io_in_r, UInt<6>("h2b"), UInt<6>("h29")) @[Controller.scala 164:31]
    node _T_42 = eq(UInt<6>("h2a"), state) @[Controller.scala 123:20]
    node _T_43 = eq(UInt<6>("h2b"), state) @[Controller.scala 123:20]
    node _T_44 = eq(UInt<6>("h2c"), state) @[Controller.scala 123:20]
    node _T_45 = eq(UInt<6>("h2d"), state) @[Controller.scala 123:20]
    node _T_46 = eq(UInt<6>("h2f"), state) @[Controller.scala 123:20]
    node _T_47 = eq(UInt<6>("h30"), state) @[Controller.scala 123:20]
    node _state_T_16 = mux(io_in_r, UInt<6>("h32"), UInt<6>("h30")) @[Controller.scala 170:31]
    node _T_48 = eq(UInt<6>("h31"), state) @[Controller.scala 123:20]
    node _state_T_17 = mux(io_in_psr, UInt<6>("h2d"), UInt<6>("h25")) @[Controller.scala 171:31]
    node _T_49 = eq(UInt<6>("h32"), state) @[Controller.scala 123:20]
    node _T_50 = eq(UInt<6>("h33"), state) @[Controller.scala 123:20]
    node _T_51 = eq(UInt<6>("h34"), state) @[Controller.scala 123:20]
    node _state_T_18 = mux(io_in_r, UInt<6>("h36"), UInt<6>("h34")) @[Controller.scala 174:31]
    node _T_52 = eq(UInt<6>("h36"), state) @[Controller.scala 123:20]
    node _T_53 = eq(UInt<6>("h3b"), state) @[Controller.scala 123:20]
    node _GEN_0 = mux(_T_53, UInt<5>("h12"), state) @[Controller.scala 123:20 176:25 52:22]
    node _GEN_1 = mux(_T_52, UInt<5>("h12"), _GEN_0) @[Controller.scala 123:20 175:25]
    node _GEN_2 = mux(_T_51, _state_T_18, _GEN_1) @[Controller.scala 123:20 174:25]
    node _GEN_3 = mux(_T_50, UInt<5>("h12"), _GEN_2) @[Controller.scala 123:20 173:25]
    node _GEN_4 = mux(_T_49, UInt<6>("h34"), _GEN_3) @[Controller.scala 123:20 172:24]
    node _GEN_5 = mux(_T_48, _state_T_17, _GEN_4) @[Controller.scala 123:20 171:25]
    node _GEN_6 = mux(_T_47, _state_T_16, _GEN_5) @[Controller.scala 123:20 170:25]
    node _GEN_7 = mux(_T_46, UInt<6>("h30"), _GEN_6) @[Controller.scala 123:20 169:25]
    node _GEN_8 = mux(_T_45, UInt<6>("h25"), _GEN_7) @[Controller.scala 123:20 168:25]
    node _GEN_9 = mux(_T_44, UInt<6>("h2d"), _GEN_8) @[Controller.scala 123:20 167:25]
    node _GEN_10 = mux(_T_43, UInt<6>("h2f"), _GEN_9) @[Controller.scala 123:20 166:25]
    node _GEN_11 = mux(_T_42, UInt<6>("h22"), _GEN_10) @[Controller.scala 123:20 165:25]
    node _GEN_12 = mux(_T_41, _state_T_15, _GEN_11) @[Controller.scala 123:20 164:25]
    node _GEN_13 = mux(_T_40, _state_T_14, _GEN_12) @[Controller.scala 123:20 163:25]
    node _GEN_14 = mux(_T_39, UInt<6>("h28"), _GEN_13) @[Controller.scala 123:20 162:25]
    node _GEN_15 = mux(_T_38, UInt<6>("h27"), _GEN_14) @[Controller.scala 123:20 161:25]
    node _GEN_16 = mux(_T_37, UInt<6>("h29"), _GEN_15) @[Controller.scala 123:20 160:25]
    node _GEN_17 = mux(_T_36, _state_T_13, _GEN_16) @[Controller.scala 123:20 159:25]
    node _GEN_18 = mux(_T_35, UInt<6>("h20"), _GEN_17) @[Controller.scala 123:20 158:25]
    node _GEN_19 = mux(_T_34, _state_T_12, _GEN_18) @[Controller.scala 123:20 157:25]
    node _GEN_20 = mux(_T_33, _state_T_11, _GEN_19) @[Controller.scala 123:20 156:25]
    node _GEN_21 = mux(_T_32, io_in_ir, _GEN_20) @[Controller.scala 123:20 155:25]
    node _GEN_22 = mux(_T_31, UInt<5>("h17"), _GEN_21) @[Controller.scala 123:20 154:25]
    node _GEN_23 = mux(_T_30, UInt<5>("h12"), _GEN_22) @[Controller.scala 123:20 153:25]
    node _GEN_24 = mux(_T_29, _state_T_10, _GEN_23) @[Controller.scala 123:20 152:25]
    node _GEN_25 = mux(_T_28, _state_T_9, _GEN_24) @[Controller.scala 123:20 151:25]
    node _GEN_26 = mux(_T_27, UInt<5>("h12"), _GEN_25) @[Controller.scala 123:20 150:25]
    node _GEN_27 = mux(_T_26, UInt<5>("h19"), _GEN_26) @[Controller.scala 123:20 149:25]
    node _GEN_28 = mux(_T_25, _state_T_8, _GEN_27) @[Controller.scala 123:20 148:25]
    node _GEN_29 = mux(_T_24, _state_T_7, _GEN_28) @[Controller.scala 123:20 147:25]
    node _GEN_30 = mux(_T_23, UInt<5>("h10"), _GEN_29) @[Controller.scala 123:20 146:25]
    node _GEN_31 = mux(_T_22, UInt<5>("h12"), _GEN_30) @[Controller.scala 123:20 145:25]
    node _GEN_32 = mux(_T_21, UInt<5>("h12"), _GEN_31) @[Controller.scala 123:20 144:25]
    node _GEN_33 = mux(_T_20, UInt<5>("h12"), _GEN_32) @[Controller.scala 123:20 143:25]
    node _GEN_34 = mux(_T_19, _state_T_6, _GEN_33) @[Controller.scala 123:20 142:25]
    node _GEN_35 = mux(_T_18, _state_T_5, _GEN_34) @[Controller.scala 123:20 141:25]
    node _GEN_36 = mux(_T_17, UInt<5>("h1c"), _GEN_35) @[Controller.scala 123:20 140:25]
    node _GEN_37 = mux(_T_16, UInt<5>("h12"), _GEN_36) @[Controller.scala 123:20 139:25]
    node _GEN_38 = mux(_T_15, _state_T_4, _GEN_37) @[Controller.scala 123:20 138:25]
    node _GEN_39 = mux(_T_14, UInt<5>("h12"), _GEN_38) @[Controller.scala 123:20 137:25]
    node _GEN_40 = mux(_T_13, UInt<5>("h1d"), _GEN_39) @[Controller.scala 123:20 136:25]
    node _GEN_41 = mux(_T_12, UInt<5>("h18"), _GEN_40) @[Controller.scala 123:20 135:25]
    node _GEN_42 = mux(_T_11, UInt<5>("h12"), _GEN_41) @[Controller.scala 123:20 134:24]
    node _GEN_43 = mux(_T_10, _state_T_3, _GEN_42) @[Controller.scala 123:20 133:24]
    node _GEN_44 = mux(_T_9, UInt<5>("h17"), _GEN_43) @[Controller.scala 123:20 132:24]
    node _GEN_45 = mux(_T_8, UInt<5>("h19"), _GEN_44) @[Controller.scala 123:20 131:24]
    node _GEN_46 = mux(_T_7, UInt<5>("h12"), _GEN_45) @[Controller.scala 123:20 130:24]
    node _GEN_47 = mux(_T_6, _state_T_2, _GEN_46) @[Controller.scala 123:20 129:24]
    node _GEN_48 = mux(_T_5, UInt<5>("h17"), _GEN_47) @[Controller.scala 123:20 128:24]
    node _GEN_49 = mux(_T_4, UInt<5>("h19"), _GEN_48) @[Controller.scala 123:20 127:24]
    node _GEN_50 = mux(_T_3, UInt<5>("h12"), _GEN_49) @[Controller.scala 123:20 126:24]
    node _GEN_51 = mux(_T_2, _state_T, _GEN_50) @[Controller.scala 123:20 125:24]
    node _GEN_52 = mux(_T_1, _GEN_51, state) @[Controller.scala 122:27 52:22]
    node signalTable_0 = UInt<39>("h0") @[Controller.scala 53:{28,28}]
    node _GEN_53 = validif(eq(UInt<1>("h0"), state), signalTable_0)
    node signalTable_1 = UInt<39>("h602004000") @[Controller.scala 53:{28,28}]
    node _GEN_54 = mux(eq(UInt<1>("h1"), state), signalTable_1, _GEN_53)
    node signalTable_2 = UInt<39>("h4001001100") @[Controller.scala 53:{28,28}]
    node _GEN_55 = mux(eq(UInt<2>("h2"), state), signalTable_2, _GEN_54)
    node signalTable_3 = UInt<39>("h4001001100") @[Controller.scala 53:{28,28}]
    node _GEN_56 = mux(eq(UInt<2>("h3"), state), signalTable_3, _GEN_55)
    node signalTable_4 = UInt<39>("h408010000") @[Controller.scala 53:{28,28}]
    node _GEN_57 = mux(eq(UInt<3>("h4"), state), signalTable_4, _GEN_56)
    node signalTable_5 = UInt<39>("h602004008") @[Controller.scala 53:{28,28}]
    node _GEN_58 = mux(eq(UInt<3>("h5"), state), signalTable_5, _GEN_57)
    node signalTable_6 = UInt<39>("h4001006900") @[Controller.scala 53:{28,28}]
    node _GEN_59 = mux(eq(UInt<3>("h6"), state), signalTable_6, _GEN_58)
    node signalTable_7 = UInt<39>("h4001006900") @[Controller.scala 53:{28,28}]
    node _GEN_60 = mux(eq(UInt<3>("h7"), state), signalTable_7, _GEN_59)
    node signalTable_8 = UInt<39>("h4002008018") @[Controller.scala 53:{28,28}]
    node _GEN_61 = mux(eq(UInt<4>("h8"), state), signalTable_8, _GEN_60)
    node signalTable_9 = UInt<39>("h602004010") @[Controller.scala 53:{28,28}]
    node _GEN_62 = mux(eq(UInt<4>("h9"), state), signalTable_9, _GEN_61)
    node signalTable_10 = UInt<39>("h4001001100") @[Controller.scala 53:{28,28}]
    node _GEN_63 = mux(eq(UInt<4>("ha"), state), signalTable_10, _GEN_62)
    node signalTable_11 = UInt<39>("h4001001100") @[Controller.scala 53:{28,28}]
    node _GEN_64 = mux(eq(UInt<4>("hb"), state), signalTable_11, _GEN_63)
    node signalTable_12 = UInt<39>("h100086000") @[Controller.scala 53:{28,28}]
    node _GEN_65 = mux(eq(UInt<4>("hc"), state), signalTable_12, _GEN_64)
    node signalTable_13 = UInt<39>("h2090200080") @[Controller.scala 53:{28,28}]
    node _GEN_66 = mux(eq(UInt<4>("hd"), state), signalTable_13, _GEN_65)
    node signalTable_14 = UInt<39>("h601001100") @[Controller.scala 53:{28,28}]
    node _GEN_67 = mux(eq(UInt<4>("he"), state), signalTable_14, _GEN_66)
    node signalTable_15 = UInt<39>("h4001000000") @[Controller.scala 53:{28,28}]
    node _GEN_68 = mux(eq(UInt<4>("hf"), state), signalTable_15, _GEN_67)
    node signalTable_16 = UInt<39>("h6") @[Controller.scala 53:{28,28}]
    node _GEN_69 = mux(eq(UInt<5>("h10"), state), signalTable_16, _GEN_68)
    node signalTable_17 = UInt<39>("h0") @[Controller.scala 53:{28,28}]
    node _GEN_70 = mux(eq(UInt<5>("h11"), state), signalTable_17, _GEN_69)
    node signalTable_18 = UInt<39>("h4108000000") @[Controller.scala 53:{28,28}]
    node _GEN_71 = mux(eq(UInt<5>("h12"), state), signalTable_18, _GEN_70)
    node signalTable_19 = UInt<39>("h0") @[Controller.scala 53:{28,28}]
    node _GEN_72 = mux(eq(UInt<5>("h13"), state), signalTable_19, _GEN_71)
    node signalTable_20 = UInt<39>("h508096000") @[Controller.scala 53:{28,28}]
    node _GEN_73 = mux(eq(UInt<5>("h14"), state), signalTable_20, _GEN_72)
    node signalTable_21 = UInt<39>("h100081800") @[Controller.scala 53:{28,28}]
    node _GEN_74 = mux(eq(UInt<5>("h15"), state), signalTable_21, _GEN_73)
    node signalTable_22 = UInt<39>("h100081000") @[Controller.scala 53:{28,28}]
    node _GEN_75 = mux(eq(UInt<5>("h16"), state), signalTable_22, _GEN_74)
    node signalTable_23 = UInt<39>("h2002000018") @[Controller.scala 53:{28,28}]
    node _GEN_76 = mux(eq(UInt<5>("h17"), state), signalTable_23, _GEN_75)
    node signalTable_24 = UInt<39>("h2000000004") @[Controller.scala 53:{28,28}]
    node _GEN_77 = mux(eq(UInt<5>("h18"), state), signalTable_24, _GEN_76)
    node signalTable_25 = UInt<39>("h2000000004") @[Controller.scala 53:{28,28}]
    node _GEN_78 = mux(eq(UInt<5>("h19"), state), signalTable_25, _GEN_77)
    node signalTable_26 = UInt<39>("h4004000000") @[Controller.scala 53:{28,28}]
    node _GEN_79 = mux(eq(UInt<5>("h1a"), state), signalTable_26, _GEN_78)
    node signalTable_27 = UInt<39>("h604000000") @[Controller.scala 53:{28,28}]
    node _GEN_80 = mux(eq(UInt<5>("h1b"), state), signalTable_27, _GEN_79)
    node signalTable_28 = UInt<39>("h2408010004") @[Controller.scala 53:{28,28}]
    node _GEN_81 = mux(eq(UInt<5>("h1c"), state), signalTable_28, _GEN_80)
    node signalTable_29 = UInt<39>("h2000000004") @[Controller.scala 53:{28,28}]
    node _GEN_82 = mux(eq(UInt<5>("h1d"), state), signalTable_29, _GEN_81)
    node signalTable_30 = UInt<39>("h104040000") @[Controller.scala 53:{28,28}]
    node _GEN_83 = mux(eq(UInt<5>("h1e"), state), signalTable_30, _GEN_82)
    node signalTable_31 = UInt<39>("h4004000000") @[Controller.scala 53:{28,28}]
    node _GEN_84 = mux(eq(UInt<5>("h1f"), state), signalTable_31, _GEN_83)
    node signalTable_32 = UInt<39>("h800000000") @[Controller.scala 53:{28,28}]
    node _GEN_85 = mux(eq(UInt<6>("h20"), state), signalTable_32, _GEN_84)
    node signalTable_33 = UInt<39>("h2000000004") @[Controller.scala 53:{28,28}]
    node _GEN_86 = mux(eq(UInt<6>("h21"), state), signalTable_33, _GEN_85)
    node signalTable_34 = UInt<39>("h400128000") @[Controller.scala 53:{28,28}]
    node _GEN_87 = mux(eq(UInt<6>("h22"), state), signalTable_34, _GEN_86)
    node signalTable_35 = UInt<39>("h1004000000") @[Controller.scala 53:{28,28}]
    node _GEN_88 = mux(eq(UInt<6>("h23"), state), signalTable_35, _GEN_87)
    node signalTable_36 = UInt<39>("h2000000004") @[Controller.scala 53:{28,28}]
    node _GEN_89 = mux(eq(UInt<6>("h24"), state), signalTable_36, _GEN_88)
    node signalTable_37 = UInt<39>("h4400128200") @[Controller.scala 53:{28,28}]
    node _GEN_90 = mux(eq(UInt<6>("h25"), state), signalTable_37, _GEN_89)
    node signalTable_38 = UInt<39>("h104040000") @[Controller.scala 53:{28,28}]
    node _GEN_91 = mux(eq(UInt<6>("h26"), state), signalTable_38, _GEN_90)
    node signalTable_39 = UInt<39>("h4400128000") @[Controller.scala 53:{28,28}]
    node _GEN_92 = mux(eq(UInt<6>("h27"), state), signalTable_39, _GEN_91)
    node signalTable_40 = UInt<39>("h2000000004") @[Controller.scala 53:{28,28}]
    node _GEN_93 = mux(eq(UInt<6>("h28"), state), signalTable_40, _GEN_92)
    node signalTable_41 = UInt<39>("h26") @[Controller.scala 53:{28,28}]
    node _GEN_94 = mux(eq(UInt<6>("h29"), state), signalTable_41, _GEN_93)
    node signalTable_42 = UInt<39>("h284000000") @[Controller.scala 53:{28,28}]
    node _GEN_95 = mux(eq(UInt<6>("h2a"), state), signalTable_42, _GEN_94)
    node signalTable_43 = UInt<39>("h2000400000") @[Controller.scala 53:{28,28}]
    node _GEN_96 = mux(eq(UInt<6>("h2b"), state), signalTable_43, _GEN_95)
    node signalTable_44 = UInt<39>("h2090200040") @[Controller.scala 53:{28,28}]
    node _GEN_97 = mux(eq(UInt<6>("h2c"), state), signalTable_44, _GEN_96)
    node signalTable_45 = UInt<39>("h420128400") @[Controller.scala 53:{28,28}]
    node _GEN_98 = mux(eq(UInt<6>("h2d"), state), signalTable_45, _GEN_97)
    node signalTable_46 = UInt<39>("h0") @[Controller.scala 53:{28,28}]
    node _GEN_99 = mux(eq(UInt<6>("h2e"), state), signalTable_46, _GEN_98)
    node signalTable_47 = UInt<39>("h4400128400") @[Controller.scala 53:{28,28}]
    node _GEN_100 = mux(eq(UInt<6>("h2f"), state), signalTable_47, _GEN_99)
    node signalTable_48 = UInt<39>("h6") @[Controller.scala 53:{28,28}]
    node _GEN_101 = mux(eq(UInt<6>("h30"), state), signalTable_48, _GEN_100)
    node signalTable_49 = UInt<39>("h2090200000") @[Controller.scala 53:{28,28}]
    node _GEN_102 = mux(eq(UInt<6>("h31"), state), signalTable_49, _GEN_101)
    node signalTable_50 = UInt<39>("h4000800000") @[Controller.scala 53:{28,28}]
    node _GEN_103 = mux(eq(UInt<6>("h32"), state), signalTable_50, _GEN_102)
    node signalTable_51 = UInt<39>("h0") @[Controller.scala 53:{28,28}]
    node _GEN_104 = mux(eq(UInt<6>("h33"), state), signalTable_51, _GEN_103)
    node signalTable_52 = UInt<39>("h2000000004") @[Controller.scala 53:{28,28}]
    node _GEN_105 = mux(eq(UInt<6>("h34"), state), signalTable_52, _GEN_104)
    node signalTable_53 = UInt<39>("h0") @[Controller.scala 53:{28,28}]
    node _GEN_106 = mux(eq(UInt<6>("h35"), state), signalTable_53, _GEN_105)
    node signalTable_54 = UInt<39>("h104040000") @[Controller.scala 53:{28,28}]
    node _GEN_107 = mux(eq(UInt<6>("h36"), state), signalTable_54, _GEN_106)
    node signalTable_55 = UInt<39>("h0") @[Controller.scala 53:{28,28}]
    node _GEN_108 = mux(eq(UInt<6>("h37"), state), signalTable_55, _GEN_107)
    node signalTable_56 = UInt<39>("h0") @[Controller.scala 53:{28,28}]
    node _GEN_109 = mux(eq(UInt<6>("h38"), state), signalTable_56, _GEN_108)
    node signalTable_57 = UInt<39>("h0") @[Controller.scala 53:{28,28}]
    node _GEN_110 = mux(eq(UInt<6>("h39"), state), signalTable_57, _GEN_109)
    node signalTable_58 = UInt<39>("h0") @[Controller.scala 53:{28,28}]
    node _GEN_111 = mux(eq(UInt<6>("h3a"), state), signalTable_58, _GEN_110)
    node signalTable_59 = UInt<39>("h440128600") @[Controller.scala 53:{28,28}]
    node _GEN_112 = mux(eq(UInt<6>("h3b"), state), signalTable_59, _GEN_111)
    node signalTable_60 = UInt<39>("h0") @[Controller.scala 53:{28,28}]
    node _GEN_113 = mux(eq(UInt<6>("h3c"), state), signalTable_60, _GEN_112)
    node signalTable_61 = UInt<39>("h0") @[Controller.scala 53:{28,28}]
    node _GEN_114 = mux(eq(UInt<6>("h3d"), state), signalTable_61, _GEN_113)
    node signalTable_62 = UInt<39>("h0") @[Controller.scala 53:{28,28}]
    node _GEN_115 = mux(eq(UInt<6>("h3e"), state), signalTable_62, _GEN_114)
    node signalTable_63 = UInt<39>("h0") @[Controller.scala 53:{28,28}]
    node _GEN_116 = mux(eq(UInt<6>("h3f"), state), signalTable_63, _GEN_115)
    node _signalTable_state = _GEN_116
    node _io_out_WIRE_1 = _signalTable_state
    node _io_out_T = bits(_io_out_WIRE_1, 0, 0) @[Controller.scala 180:37]
    node _io_out_T_1 = bits(_io_out_WIRE_1, 1, 1) @[Controller.scala 180:37]
    node _io_out_T_2 = bits(_io_out_WIRE_1, 2, 2) @[Controller.scala 180:37]
    node _io_out_T_3 = bits(_io_out_WIRE_1, 4, 3) @[Controller.scala 180:37]
    node _io_out_T_4 = bits(_io_out_WIRE_1, 5, 5) @[Controller.scala 180:37]
    node _io_out_T_5 = bits(_io_out_WIRE_1, 7, 6) @[Controller.scala 180:37]
    node _io_out_T_6 = bits(_io_out_WIRE_1, 8, 8) @[Controller.scala 180:37]
    node _io_out_T_7 = bits(_io_out_WIRE_1, 10, 9) @[Controller.scala 180:37]
    node _io_out_T_8 = bits(_io_out_WIRE_1, 12, 11) @[Controller.scala 180:37]
    node _io_out_T_9 = bits(_io_out_WIRE_1, 13, 13) @[Controller.scala 180:37]
    node _io_out_T_10 = bits(_io_out_WIRE_1, 15, 14) @[Controller.scala 180:37]
    node _io_out_T_11 = bits(_io_out_WIRE_1, 17, 16) @[Controller.scala 180:37]
    node _io_out_T_12 = bits(_io_out_WIRE_1, 19, 18) @[Controller.scala 180:37]
    node _io_out_T_13 = bits(_io_out_WIRE_1, 20, 20) @[Controller.scala 180:37]
    node _io_out_T_14 = bits(_io_out_WIRE_1, 21, 21) @[Controller.scala 180:37]
    node _io_out_T_15 = bits(_io_out_WIRE_1, 22, 22) @[Controller.scala 180:37]
    node _io_out_T_16 = bits(_io_out_WIRE_1, 23, 23) @[Controller.scala 180:37]
    node _io_out_T_17 = bits(_io_out_WIRE_1, 24, 24) @[Controller.scala 180:37]
    node _io_out_T_18 = bits(_io_out_WIRE_1, 25, 25) @[Controller.scala 180:37]
    node _io_out_T_19 = bits(_io_out_WIRE_1, 26, 26) @[Controller.scala 180:37]
    node _io_out_T_20 = bits(_io_out_WIRE_1, 27, 27) @[Controller.scala 180:37]
    node _io_out_T_21 = bits(_io_out_WIRE_1, 28, 28) @[Controller.scala 180:37]
    node _io_out_T_22 = bits(_io_out_WIRE_1, 29, 29) @[Controller.scala 180:37]
    node _io_out_T_23 = bits(_io_out_WIRE_1, 30, 30) @[Controller.scala 180:37]
    node _io_out_T_24 = bits(_io_out_WIRE_1, 31, 31) @[Controller.scala 180:37]
    node _io_out_T_25 = bits(_io_out_WIRE_1, 32, 32) @[Controller.scala 180:37]
    node _io_out_T_26 = bits(_io_out_WIRE_1, 33, 33) @[Controller.scala 180:37]
    node _io_out_T_27 = bits(_io_out_WIRE_1, 34, 34) @[Controller.scala 180:37]
    node _io_out_T_28 = bits(_io_out_WIRE_1, 35, 35) @[Controller.scala 180:37]
    node _io_out_T_29 = bits(_io_out_WIRE_1, 36, 36) @[Controller.scala 180:37]
    node _io_out_T_30 = bits(_io_out_WIRE_1, 37, 37) @[Controller.scala 180:37]
    node _io_out_T_31 = bits(_io_out_WIRE_1, 38, 38) @[Controller.scala 180:37]
    node _io_out_WIRE_LD_MAR = _io_out_T_31 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_LD_MDR = _io_out_T_30 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_LD_IR = _io_out_T_29 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_LD_BEN = _io_out_T_28 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_LD_REG = _io_out_T_27 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_LD_CC = _io_out_T_26 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_LD_PC = _io_out_T_25 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_LD_PRIV = _io_out_T_24 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_LD_SAVEDSSP = _io_out_T_23 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_LD_SAVEDUSP = _io_out_T_22 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_LD_VECTOR = _io_out_T_21 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_GATE_PC = _io_out_T_20 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_GATE_MDR = _io_out_T_19 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_GATE_ALU = _io_out_T_18 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_GATE_MARMUX = _io_out_T_17 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_GATE_VECTOR = _io_out_T_16 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_GATE_PC1 = _io_out_T_15 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_GATE_PSR = _io_out_T_14 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_GATE_SP = _io_out_T_13 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_PC_MUX = _io_out_T_12 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_DR_MUX = _io_out_T_11 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_SR1_MUX = _io_out_T_10 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_ADDR1_MUX = _io_out_T_9 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_ADDR2_MUX = _io_out_T_8 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_SP_MUX = _io_out_T_7 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_MAR_MUX = _io_out_T_6 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_VECTOR_MUX = _io_out_T_5 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_PSR_MUX = _io_out_T_4 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_ALUK = _io_out_T_3 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_MIO_EN = _io_out_T_2 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_R_W = _io_out_T_1 @[Controller.scala 180:{37,37}]
    node _io_out_WIRE_SET_PRIV = _io_out_T @[Controller.scala 180:{37,37}]
    io_out_LD_MAR <= _io_out_WIRE_LD_MAR @[Controller.scala 180:7]
    io_out_LD_MDR <= _io_out_WIRE_LD_MDR @[Controller.scala 180:7]
    io_out_LD_IR <= _io_out_WIRE_LD_IR @[Controller.scala 180:7]
    io_out_LD_BEN <= _io_out_WIRE_LD_BEN @[Controller.scala 180:7]
    io_out_LD_REG <= _io_out_WIRE_LD_REG @[Controller.scala 180:7]
    io_out_LD_CC <= _io_out_WIRE_LD_CC @[Controller.scala 180:7]
    io_out_LD_PC <= _io_out_WIRE_LD_PC @[Controller.scala 180:7]
    io_out_LD_PRIV <= _io_out_WIRE_LD_PRIV @[Controller.scala 180:7]
    io_out_LD_SAVEDSSP <= _io_out_WIRE_LD_SAVEDSSP @[Controller.scala 180:7]
    io_out_LD_SAVEDUSP <= _io_out_WIRE_LD_SAVEDUSP @[Controller.scala 180:7]
    io_out_LD_VECTOR <= _io_out_WIRE_LD_VECTOR @[Controller.scala 180:7]
    io_out_GATE_PC <= _io_out_WIRE_GATE_PC @[Controller.scala 180:7]
    io_out_GATE_MDR <= _io_out_WIRE_GATE_MDR @[Controller.scala 180:7]
    io_out_GATE_ALU <= _io_out_WIRE_GATE_ALU @[Controller.scala 180:7]
    io_out_GATE_MARMUX <= _io_out_WIRE_GATE_MARMUX @[Controller.scala 180:7]
    io_out_GATE_VECTOR <= _io_out_WIRE_GATE_VECTOR @[Controller.scala 180:7]
    io_out_GATE_PC1 <= _io_out_WIRE_GATE_PC1 @[Controller.scala 180:7]
    io_out_GATE_PSR <= _io_out_WIRE_GATE_PSR @[Controller.scala 180:7]
    io_out_GATE_SP <= _io_out_WIRE_GATE_SP @[Controller.scala 180:7]
    io_out_PC_MUX <= _io_out_WIRE_PC_MUX @[Controller.scala 180:7]
    io_out_DR_MUX <= _io_out_WIRE_DR_MUX @[Controller.scala 180:7]
    io_out_SR1_MUX <= _io_out_WIRE_SR1_MUX @[Controller.scala 180:7]
    io_out_ADDR1_MUX <= _io_out_WIRE_ADDR1_MUX @[Controller.scala 180:7]
    io_out_ADDR2_MUX <= _io_out_WIRE_ADDR2_MUX @[Controller.scala 180:7]
    io_out_SP_MUX <= _io_out_WIRE_SP_MUX @[Controller.scala 180:7]
    io_out_MAR_MUX <= _io_out_WIRE_MAR_MUX @[Controller.scala 180:7]
    io_out_VECTOR_MUX <= _io_out_WIRE_VECTOR_MUX @[Controller.scala 180:7]
    io_out_PSR_MUX <= _io_out_WIRE_PSR_MUX @[Controller.scala 180:7]
    io_out_ALUK <= _io_out_WIRE_ALUK @[Controller.scala 180:7]
    io_out_MIO_EN <= _io_out_WIRE_MIO_EN @[Controller.scala 180:7]
    io_out_R_W <= _io_out_WIRE_R_W @[Controller.scala 180:7]
    io_out_SET_PRIV <= _io_out_WIRE_SET_PRIV @[Controller.scala 180:7]
    io_state <= state @[Controller.scala 179:11]
    state <= mux(reset, UInt<6>("h0"), _GEN_52) @[Controller.scala 52:{22,22}]
