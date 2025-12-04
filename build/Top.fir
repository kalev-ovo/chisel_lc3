circuit Top :
  module Boot :
    input clock : Clock
    input reset : Reset
    output io : { flip uartRx : { flip ready : UInt<1>, valid : UInt<1>, bits : UInt<8>}, work : UInt<1>, initPC : { valid : UInt<1>, bits : UInt<16>}, flip initMem : { flip raddr : UInt<16>, rdata : UInt<16>, flip waddr : UInt<16>, flip wdata : UInt<16>, flip wen : UInt<1>, R : UInt<1>, flip mio_en : UInt<1>}}

    io.uartRx.ready <= UInt<1>("h1") @[Boot.scala 17:19]
    reg timeCount : UInt<13>, clock with :
      reset => (reset, UInt<13>("h0")) @[Boot.scala 19:26]
    node _timeCount_T = add(timeCount, UInt<1>("h1")) @[Boot.scala 20:46]
    node _timeCount_T_1 = tail(_timeCount_T, 1) @[Boot.scala 20:46]
    node _timeCount_T_2 = mux(io.uartRx.valid, UInt<1>("h0"), _timeCount_T_1) @[Boot.scala 20:19]
    timeCount <= _timeCount_T_2 @[Boot.scala 20:13]
    reg inTransStart : UInt<1>, clock with :
      reset => (reset, UInt<1>("h0")) @[Boot.scala 22:29]
    node _inTransStart_T = or(inTransStart, io.uartRx.valid) @[Boot.scala 23:32]
    inTransStart <= _inTransStart_T @[Boot.scala 23:16]
    node _timeOut_T = gt(timeCount, UInt<13>("h1b10")) @[Boot.scala 25:44]
    node timeOut = and(inTransStart, _timeOut_T) @[Boot.scala 25:30]
    reg memAddr : UInt<16>, clock with :
      reset => (UInt<1>("h0"), memAddr) @[Boot.scala 27:20]
    reg second : UInt<1>, clock with :
      reset => (reset, UInt<1>("h0")) @[Boot.scala 28:26]
    reg firstData : UInt<8>, clock with :
      reset => (UInt<1>("h0"), firstData) @[Reg.scala 16:16]
    when io.uartRx.valid : @[Reg.scala 17:18]
      firstData <= io.uartRx.bits @[Reg.scala 17:22]
    node fullData = cat(firstData, io.uartRx.bits) @[Cat.scala 31:58]
    node fullValid = and(second, io.uartRx.valid) @[Boot.scala 31:27]
    when io.uartRx.valid : @[Boot.scala 33:18]
      node _second_T = eq(second, UInt<1>("h0")) @[Boot.scala 33:30]
      second <= _second_T @[Boot.scala 33:27]
    when fullValid : @[Boot.scala 34:18]
      node _T = asUInt(reset) @[Boot.scala 34:26]
      node _T_1 = eq(_T, UInt<1>("h0")) @[Boot.scala 34:26]
      when _T_1 : @[Boot.scala 34:26]
        printf(clock, UInt<1>("h1"), "fullValid: %x\n", fullData) : printf @[Boot.scala 34:26]
    reg lc3State : UInt<2>, clock with :
      reset => (reset, UInt<2>("h0")) @[Boot.scala 37:25]
    node _T_2 = asUInt(reset) @[Boot.scala 38:20]
    when _T_2 : @[Boot.scala 38:23]
      lc3State <= UInt<2>("h0") @[Boot.scala 38:34]
    node _T_3 = eq(lc3State, UInt<2>("h0")) @[Boot.scala 40:17]
    node _T_4 = and(_T_3, fullValid) @[Boot.scala 40:28]
    when _T_4 : @[Boot.scala 40:41]
      memAddr <= fullData @[Boot.scala 41:13]
      lc3State <= UInt<2>("h1") @[Boot.scala 42:14]
    node _T_5 = eq(lc3State, UInt<2>("h1")) @[Boot.scala 45:17]
    node _T_6 = and(_T_5, fullValid) @[Boot.scala 45:29]
    when _T_6 : @[Boot.scala 45:42]
      node _memAddr_T = add(memAddr, UInt<1>("h1")) @[Boot.scala 46:24]
      node _memAddr_T_1 = tail(_memAddr_T, 1) @[Boot.scala 46:24]
      memAddr <= _memAddr_T_1 @[Boot.scala 46:13]
    node _T_7 = eq(lc3State, UInt<2>("h1")) @[Boot.scala 49:17]
    node _T_8 = and(_T_7, timeOut) @[Boot.scala 49:29]
    when _T_8 : @[Boot.scala 49:40]
      lc3State <= UInt<2>("h2") @[Boot.scala 50:14]
      node _T_9 = asUInt(reset) @[Boot.scala 51:11]
      node _T_10 = eq(_T_9, UInt<1>("h0")) @[Boot.scala 51:11]
      when _T_10 : @[Boot.scala 51:11]
        printf(clock, UInt<1>("h1"), "Mem init finished, LC3 start work\n") : printf_1 @[Boot.scala 51:11]
    node _io_initPC_valid_T = eq(lc3State, UInt<2>("h0")) @[Boot.scala 55:32]
    node _io_initPC_valid_T_1 = and(_io_initPC_valid_T, fullValid) @[Boot.scala 55:44]
    io.initPC.valid <= _io_initPC_valid_T_1 @[Boot.scala 55:19]
    io.initPC.bits <= fullData @[Boot.scala 56:18]
    io.initMem.mio_en is invalid @[Boot.scala 58:14]
    io.initMem.R is invalid @[Boot.scala 58:14]
    io.initMem.wen is invalid @[Boot.scala 58:14]
    io.initMem.wdata is invalid @[Boot.scala 58:14]
    io.initMem.waddr is invalid @[Boot.scala 58:14]
    io.initMem.rdata is invalid @[Boot.scala 58:14]
    io.initMem.raddr is invalid @[Boot.scala 58:14]
    node _io_initMem_wen_T = eq(lc3State, UInt<2>("h1")) @[Boot.scala 59:31]
    node _io_initMem_wen_T_1 = and(_io_initMem_wen_T, fullValid) @[Boot.scala 59:44]
    io.initMem.wen <= _io_initMem_wen_T_1 @[Boot.scala 59:18]
    io.initMem.wdata <= fullData @[Boot.scala 60:20]
    io.initMem.waddr <= memAddr @[Boot.scala 61:20]
    node _io_work_T = eq(lc3State, UInt<2>("h2")) @[Boot.scala 63:24]
    io.work <= _io_work_T @[Boot.scala 63:11]

  module Controller :
    input clock : Clock
    input reset : Reset
    output io : { flip in : { sig : UInt<10>, int : UInt<1>, r : UInt<1>, ir : UInt<4>, ben : UInt<1>, psr : UInt<1>}, out : { LD_MAR : UInt<1>, LD_MDR : UInt<1>, LD_IR : UInt<1>, LD_BEN : UInt<1>, LD_REG : UInt<1>, LD_CC : UInt<1>, LD_PC : UInt<1>, LD_PRIV : UInt<1>, LD_SAVEDSSP : UInt<1>, LD_SAVEDUSP : UInt<1>, LD_VECTOR : UInt<1>, GATE_PC : UInt<1>, GATE_MDR : UInt<1>, GATE_ALU : UInt<1>, GATE_MARMUX : UInt<1>, GATE_VECTOR : UInt<1>, GATE_PC1 : UInt<1>, GATE_PSR : UInt<1>, GATE_SP : UInt<1>, PC_MUX : UInt<2>, DR_MUX : UInt<2>, SR1_MUX : UInt<2>, ADDR1_MUX : UInt<1>, ADDR2_MUX : UInt<2>, SP_MUX : UInt<2>, MAR_MUX : UInt<1>, VECTOR_MUX : UInt<2>, PSR_MUX : UInt<1>, ALUK : UInt<2>, MIO_EN : UInt<1>, R_W : UInt<1>, SET_PRIV : UInt<1>}, state : UInt<6>, flip work : UInt<1>, flip end : UInt<1>}

    reg state : UInt<6>, clock with :
      reset => (reset, UInt<6>("h0")) @[Controller.scala 52:22]
    wire signalTable : UInt<39>[64] @[Controller.scala 53:28]
    signalTable[0] <= UInt<1>("h0") @[Controller.scala 53:28]
    signalTable[1] <= UInt<35>("h602004000") @[Controller.scala 53:28]
    signalTable[2] <= UInt<39>("h4001001100") @[Controller.scala 53:28]
    signalTable[3] <= UInt<39>("h4001001100") @[Controller.scala 53:28]
    signalTable[4] <= UInt<35>("h408010000") @[Controller.scala 53:28]
    signalTable[5] <= UInt<35>("h602004008") @[Controller.scala 53:28]
    signalTable[6] <= UInt<39>("h4001006900") @[Controller.scala 53:28]
    signalTable[7] <= UInt<39>("h4001006900") @[Controller.scala 53:28]
    signalTable[8] <= UInt<39>("h4002008018") @[Controller.scala 53:28]
    signalTable[9] <= UInt<35>("h602004010") @[Controller.scala 53:28]
    signalTable[10] <= UInt<39>("h4001001100") @[Controller.scala 53:28]
    signalTable[11] <= UInt<39>("h4001001100") @[Controller.scala 53:28]
    signalTable[12] <= UInt<33>("h100086000") @[Controller.scala 53:28]
    signalTable[13] <= UInt<38>("h2090200080") @[Controller.scala 53:28]
    signalTable[14] <= UInt<35>("h601001100") @[Controller.scala 53:28]
    signalTable[15] <= UInt<39>("h4001000000") @[Controller.scala 53:28]
    signalTable[16] <= UInt<3>("h6") @[Controller.scala 53:28]
    signalTable[17] <= UInt<1>("h0") @[Controller.scala 53:28]
    signalTable[18] <= UInt<39>("h4108000000") @[Controller.scala 53:28]
    signalTable[19] <= UInt<1>("h0") @[Controller.scala 53:28]
    signalTable[20] <= UInt<35>("h508096000") @[Controller.scala 53:28]
    signalTable[21] <= UInt<33>("h100081800") @[Controller.scala 53:28]
    signalTable[22] <= UInt<33>("h100081000") @[Controller.scala 53:28]
    signalTable[23] <= UInt<38>("h2002000018") @[Controller.scala 53:28]
    signalTable[24] <= UInt<38>("h2000000004") @[Controller.scala 53:28]
    signalTable[25] <= UInt<38>("h2000000004") @[Controller.scala 53:28]
    signalTable[26] <= UInt<39>("h4004000000") @[Controller.scala 53:28]
    signalTable[27] <= UInt<35>("h604000000") @[Controller.scala 53:28]
    signalTable[28] <= UInt<38>("h2408010004") @[Controller.scala 53:28]
    signalTable[29] <= UInt<38>("h2000000004") @[Controller.scala 53:28]
    signalTable[30] <= UInt<33>("h104040000") @[Controller.scala 53:28]
    signalTable[31] <= UInt<39>("h4004000000") @[Controller.scala 53:28]
    signalTable[32] <= UInt<36>("h800000000") @[Controller.scala 53:28]
    signalTable[33] <= UInt<38>("h2000000004") @[Controller.scala 53:28]
    signalTable[34] <= UInt<35>("h400128000") @[Controller.scala 53:28]
    signalTable[35] <= UInt<37>("h1004000000") @[Controller.scala 53:28]
    signalTable[36] <= UInt<38>("h2000000004") @[Controller.scala 53:28]
    signalTable[37] <= UInt<39>("h4400128200") @[Controller.scala 53:28]
    signalTable[38] <= UInt<33>("h104040000") @[Controller.scala 53:28]
    signalTable[39] <= UInt<39>("h4400128000") @[Controller.scala 53:28]
    signalTable[40] <= UInt<38>("h2000000004") @[Controller.scala 53:28]
    signalTable[41] <= UInt<6>("h26") @[Controller.scala 53:28]
    signalTable[42] <= UInt<34>("h284000000") @[Controller.scala 53:28]
    signalTable[43] <= UInt<38>("h2000400000") @[Controller.scala 53:28]
    signalTable[44] <= UInt<38>("h2090200040") @[Controller.scala 53:28]
    signalTable[45] <= UInt<35>("h420128400") @[Controller.scala 53:28]
    signalTable[46] <= UInt<1>("h0") @[Controller.scala 53:28]
    signalTable[47] <= UInt<39>("h4400128400") @[Controller.scala 53:28]
    signalTable[48] <= UInt<3>("h6") @[Controller.scala 53:28]
    signalTable[49] <= UInt<38>("h2090200000") @[Controller.scala 53:28]
    signalTable[50] <= UInt<39>("h4000800000") @[Controller.scala 53:28]
    signalTable[51] <= UInt<1>("h0") @[Controller.scala 53:28]
    signalTable[52] <= UInt<38>("h2000000004") @[Controller.scala 53:28]
    signalTable[53] <= UInt<1>("h0") @[Controller.scala 53:28]
    signalTable[54] <= UInt<33>("h104040000") @[Controller.scala 53:28]
    signalTable[55] <= UInt<1>("h0") @[Controller.scala 53:28]
    signalTable[56] <= UInt<1>("h0") @[Controller.scala 53:28]
    signalTable[57] <= UInt<1>("h0") @[Controller.scala 53:28]
    signalTable[58] <= UInt<1>("h0") @[Controller.scala 53:28]
    signalTable[59] <= UInt<35>("h440128600") @[Controller.scala 53:28]
    signalTable[60] <= UInt<1>("h0") @[Controller.scala 53:28]
    signalTable[61] <= UInt<1>("h0") @[Controller.scala 53:28]
    signalTable[62] <= UInt<1>("h0") @[Controller.scala 53:28]
    signalTable[63] <= UInt<1>("h0") @[Controller.scala 53:28]
    node _T = eq(io.end, UInt<1>("h0")) @[Controller.scala 122:19]
    node _T_1 = and(io.work, _T) @[Controller.scala 122:16]
    when _T_1 : @[Controller.scala 122:27]
      node _T_2 = eq(UInt<1>("h0"), state) @[Controller.scala 123:20]
      when _T_2 : @[Controller.scala 123:20]
        node _state_T = mux(io.in.ben, UInt<5>("h16"), UInt<5>("h12")) @[Controller.scala 125:30]
        state <= _state_T @[Controller.scala 125:24]
      else :
        node _T_3 = eq(UInt<1>("h1"), state) @[Controller.scala 123:20]
        when _T_3 : @[Controller.scala 123:20]
          state <= UInt<5>("h12") @[Controller.scala 126:24]
        else :
          node _T_4 = eq(UInt<2>("h2"), state) @[Controller.scala 123:20]
          when _T_4 : @[Controller.scala 123:20]
            state <= UInt<5>("h19") @[Controller.scala 127:24]
          else :
            node _T_5 = eq(UInt<2>("h3"), state) @[Controller.scala 123:20]
            when _T_5 : @[Controller.scala 123:20]
              state <= UInt<5>("h17") @[Controller.scala 128:24]
            else :
              node _T_6 = eq(UInt<3>("h4"), state) @[Controller.scala 123:20]
              when _T_6 : @[Controller.scala 123:20]
                node _state_T_1 = bits(io.in.ir, 0, 0) @[Controller.scala 129:33]
                node _state_T_2 = mux(_state_T_1, UInt<5>("h15"), UInt<5>("h14")) @[Controller.scala 129:30]
                state <= _state_T_2 @[Controller.scala 129:24]
              else :
                node _T_7 = eq(UInt<3>("h5"), state) @[Controller.scala 123:20]
                when _T_7 : @[Controller.scala 123:20]
                  state <= UInt<5>("h12") @[Controller.scala 130:24]
                else :
                  node _T_8 = eq(UInt<3>("h6"), state) @[Controller.scala 123:20]
                  when _T_8 : @[Controller.scala 123:20]
                    state <= UInt<5>("h19") @[Controller.scala 131:24]
                  else :
                    node _T_9 = eq(UInt<3>("h7"), state) @[Controller.scala 123:20]
                    when _T_9 : @[Controller.scala 123:20]
                      state <= UInt<5>("h17") @[Controller.scala 132:24]
                    else :
                      node _T_10 = eq(UInt<4>("h8"), state) @[Controller.scala 123:20]
                      when _T_10 : @[Controller.scala 123:20]
                        node _state_T_3 = mux(io.in.psr, UInt<6>("h2c"), UInt<6>("h24")) @[Controller.scala 133:30]
                        state <= _state_T_3 @[Controller.scala 133:24]
                      else :
                        node _T_11 = eq(UInt<4>("h9"), state) @[Controller.scala 123:20]
                        when _T_11 : @[Controller.scala 123:20]
                          state <= UInt<5>("h12") @[Controller.scala 134:24]
                        else :
                          node _T_12 = eq(UInt<4>("ha"), state) @[Controller.scala 123:20]
                          when _T_12 : @[Controller.scala 123:20]
                            state <= UInt<5>("h18") @[Controller.scala 135:25]
                          else :
                            node _T_13 = eq(UInt<4>("hb"), state) @[Controller.scala 123:20]
                            when _T_13 : @[Controller.scala 123:20]
                              state <= UInt<5>("h1d") @[Controller.scala 136:25]
                            else :
                              node _T_14 = eq(UInt<4>("hc"), state) @[Controller.scala 123:20]
                              when _T_14 : @[Controller.scala 123:20]
                                state <= UInt<5>("h12") @[Controller.scala 137:25]
                              else :
                                node _T_15 = eq(UInt<4>("hd"), state) @[Controller.scala 123:20]
                                when _T_15 : @[Controller.scala 123:20]
                                  node _state_T_4 = mux(io.in.psr, UInt<6>("h2d"), UInt<6>("h25")) @[Controller.scala 138:31]
                                  state <= _state_T_4 @[Controller.scala 138:25]
                                else :
                                  node _T_16 = eq(UInt<4>("he"), state) @[Controller.scala 123:20]
                                  when _T_16 : @[Controller.scala 123:20]
                                    state <= UInt<5>("h12") @[Controller.scala 139:25]
                                  else :
                                    node _T_17 = eq(UInt<4>("hf"), state) @[Controller.scala 123:20]
                                    when _T_17 : @[Controller.scala 123:20]
                                      state <= UInt<5>("h1c") @[Controller.scala 140:25]
                                    else :
                                      node _T_18 = eq(UInt<5>("h10"), state) @[Controller.scala 123:20]
                                      when _T_18 : @[Controller.scala 123:20]
                                        node _state_T_5 = mux(io.in.r, UInt<5>("h12"), UInt<5>("h10")) @[Controller.scala 141:31]
                                        state <= _state_T_5 @[Controller.scala 141:25]
                                      else :
                                        node _T_19 = eq(UInt<5>("h12"), state) @[Controller.scala 123:20]
                                        when _T_19 : @[Controller.scala 123:20]
                                          node _state_T_6 = mux(io.in.int, UInt<6>("h31"), UInt<6>("h21")) @[Controller.scala 142:31]
                                          state <= _state_T_6 @[Controller.scala 142:25]
                                        else :
                                          node _T_20 = eq(UInt<5>("h14"), state) @[Controller.scala 123:20]
                                          when _T_20 : @[Controller.scala 123:20]
                                            state <= UInt<5>("h12") @[Controller.scala 143:25]
                                          else :
                                            node _T_21 = eq(UInt<5>("h15"), state) @[Controller.scala 123:20]
                                            when _T_21 : @[Controller.scala 123:20]
                                              state <= UInt<5>("h12") @[Controller.scala 144:25]
                                            else :
                                              node _T_22 = eq(UInt<5>("h16"), state) @[Controller.scala 123:20]
                                              when _T_22 : @[Controller.scala 123:20]
                                                state <= UInt<5>("h12") @[Controller.scala 145:25]
                                              else :
                                                node _T_23 = eq(UInt<5>("h17"), state) @[Controller.scala 123:20]
                                                when _T_23 : @[Controller.scala 123:20]
                                                  state <= UInt<5>("h10") @[Controller.scala 146:25]
                                                else :
                                                  node _T_24 = eq(UInt<5>("h18"), state) @[Controller.scala 123:20]
                                                  when _T_24 : @[Controller.scala 123:20]
                                                    node _state_T_7 = mux(io.in.r, UInt<5>("h1a"), UInt<5>("h18")) @[Controller.scala 147:31]
                                                    state <= _state_T_7 @[Controller.scala 147:25]
                                                  else :
                                                    node _T_25 = eq(UInt<5>("h19"), state) @[Controller.scala 123:20]
                                                    when _T_25 : @[Controller.scala 123:20]
                                                      node _state_T_8 = mux(io.in.r, UInt<5>("h1b"), UInt<5>("h19")) @[Controller.scala 148:31]
                                                      state <= _state_T_8 @[Controller.scala 148:25]
                                                    else :
                                                      node _T_26 = eq(UInt<5>("h1a"), state) @[Controller.scala 123:20]
                                                      when _T_26 : @[Controller.scala 123:20]
                                                        state <= UInt<5>("h19") @[Controller.scala 149:25]
                                                      else :
                                                        node _T_27 = eq(UInt<5>("h1b"), state) @[Controller.scala 123:20]
                                                        when _T_27 : @[Controller.scala 123:20]
                                                          state <= UInt<5>("h12") @[Controller.scala 150:25]
                                                        else :
                                                          node _T_28 = eq(UInt<5>("h1c"), state) @[Controller.scala 123:20]
                                                          when _T_28 : @[Controller.scala 123:20]
                                                            node _state_T_9 = mux(io.in.r, UInt<5>("h1e"), UInt<5>("h1c")) @[Controller.scala 151:31]
                                                            state <= _state_T_9 @[Controller.scala 151:25]
                                                          else :
                                                            node _T_29 = eq(UInt<5>("h1d"), state) @[Controller.scala 123:20]
                                                            when _T_29 : @[Controller.scala 123:20]
                                                              node _state_T_10 = mux(io.in.r, UInt<5>("h1f"), UInt<5>("h1d")) @[Controller.scala 152:31]
                                                              state <= _state_T_10 @[Controller.scala 152:25]
                                                            else :
                                                              node _T_30 = eq(UInt<5>("h1e"), state) @[Controller.scala 123:20]
                                                              when _T_30 : @[Controller.scala 123:20]
                                                                state <= UInt<5>("h12") @[Controller.scala 153:25]
                                                              else :
                                                                node _T_31 = eq(UInt<5>("h1f"), state) @[Controller.scala 123:20]
                                                                when _T_31 : @[Controller.scala 123:20]
                                                                  state <= UInt<5>("h17") @[Controller.scala 154:25]
                                                                else :
                                                                  node _T_32 = eq(UInt<6>("h20"), state) @[Controller.scala 123:20]
                                                                  when _T_32 : @[Controller.scala 123:20]
                                                                    state <= io.in.ir @[Controller.scala 155:25]
                                                                  else :
                                                                    node _T_33 = eq(UInt<6>("h21"), state) @[Controller.scala 123:20]
                                                                    when _T_33 : @[Controller.scala 123:20]
                                                                      node _state_T_11 = mux(io.in.r, UInt<6>("h23"), UInt<6>("h21")) @[Controller.scala 156:31]
                                                                      state <= _state_T_11 @[Controller.scala 156:25]
                                                                    else :
                                                                      node _T_34 = eq(UInt<6>("h22"), state) @[Controller.scala 123:20]
                                                                      when _T_34 : @[Controller.scala 123:20]
                                                                        node _state_T_12 = mux(io.in.psr, UInt<6>("h3b"), UInt<6>("h33")) @[Controller.scala 157:31]
                                                                        state <= _state_T_12 @[Controller.scala 157:25]
                                                                      else :
                                                                        node _T_35 = eq(UInt<6>("h23"), state) @[Controller.scala 123:20]
                                                                        when _T_35 : @[Controller.scala 123:20]
                                                                          state <= UInt<6>("h20") @[Controller.scala 158:25]
                                                                        else :
                                                                          node _T_36 = eq(UInt<6>("h24"), state) @[Controller.scala 123:20]
                                                                          when _T_36 : @[Controller.scala 123:20]
                                                                            node _state_T_13 = mux(io.in.r, UInt<6>("h26"), UInt<6>("h24")) @[Controller.scala 159:31]
                                                                            state <= _state_T_13 @[Controller.scala 159:25]
                                                                          else :
                                                                            node _T_37 = eq(UInt<6>("h25"), state) @[Controller.scala 123:20]
                                                                            when _T_37 : @[Controller.scala 123:20]
                                                                              state <= UInt<6>("h29") @[Controller.scala 160:25]
                                                                            else :
                                                                              node _T_38 = eq(UInt<6>("h26"), state) @[Controller.scala 123:20]
                                                                              when _T_38 : @[Controller.scala 123:20]
                                                                                state <= UInt<6>("h27") @[Controller.scala 161:25]
                                                                              else :
                                                                                node _T_39 = eq(UInt<6>("h27"), state) @[Controller.scala 123:20]
                                                                                when _T_39 : @[Controller.scala 123:20]
                                                                                  state <= UInt<6>("h28") @[Controller.scala 162:25]
                                                                                else :
                                                                                  node _T_40 = eq(UInt<6>("h28"), state) @[Controller.scala 123:20]
                                                                                  when _T_40 : @[Controller.scala 123:20]
                                                                                    node _state_T_14 = mux(io.in.r, UInt<6>("h2a"), UInt<6>("h28")) @[Controller.scala 163:31]
                                                                                    state <= _state_T_14 @[Controller.scala 163:25]
                                                                                  else :
                                                                                    node _T_41 = eq(UInt<6>("h29"), state) @[Controller.scala 123:20]
                                                                                    when _T_41 : @[Controller.scala 123:20]
                                                                                      node _state_T_15 = mux(io.in.r, UInt<6>("h2b"), UInt<6>("h29")) @[Controller.scala 164:31]
                                                                                      state <= _state_T_15 @[Controller.scala 164:25]
                                                                                    else :
                                                                                      node _T_42 = eq(UInt<6>("h2a"), state) @[Controller.scala 123:20]
                                                                                      when _T_42 : @[Controller.scala 123:20]
                                                                                        state <= UInt<6>("h22") @[Controller.scala 165:25]
                                                                                      else :
                                                                                        node _T_43 = eq(UInt<6>("h2b"), state) @[Controller.scala 123:20]
                                                                                        when _T_43 : @[Controller.scala 123:20]
                                                                                          state <= UInt<6>("h2f") @[Controller.scala 166:25]
                                                                                        else :
                                                                                          node _T_44 = eq(UInt<6>("h2c"), state) @[Controller.scala 123:20]
                                                                                          when _T_44 : @[Controller.scala 123:20]
                                                                                            state <= UInt<6>("h2d") @[Controller.scala 167:25]
                                                                                          else :
                                                                                            node _T_45 = eq(UInt<6>("h2d"), state) @[Controller.scala 123:20]
                                                                                            when _T_45 : @[Controller.scala 123:20]
                                                                                              state <= UInt<6>("h25") @[Controller.scala 168:25]
                                                                                            else :
                                                                                              node _T_46 = eq(UInt<6>("h2f"), state) @[Controller.scala 123:20]
                                                                                              when _T_46 : @[Controller.scala 123:20]
                                                                                                state <= UInt<6>("h30") @[Controller.scala 169:25]
                                                                                              else :
                                                                                                node _T_47 = eq(UInt<6>("h30"), state) @[Controller.scala 123:20]
                                                                                                when _T_47 : @[Controller.scala 123:20]
                                                                                                  node _state_T_16 = mux(io.in.r, UInt<6>("h32"), UInt<6>("h30")) @[Controller.scala 170:31]
                                                                                                  state <= _state_T_16 @[Controller.scala 170:25]
                                                                                                else :
                                                                                                  node _T_48 = eq(UInt<6>("h31"), state) @[Controller.scala 123:20]
                                                                                                  when _T_48 : @[Controller.scala 123:20]
                                                                                                    node _state_T_17 = mux(io.in.psr, UInt<6>("h2d"), UInt<6>("h25")) @[Controller.scala 171:31]
                                                                                                    state <= _state_T_17 @[Controller.scala 171:25]
                                                                                                  else :
                                                                                                    node _T_49 = eq(UInt<6>("h32"), state) @[Controller.scala 123:20]
                                                                                                    when _T_49 : @[Controller.scala 123:20]
                                                                                                      state <= UInt<6>("h34") @[Controller.scala 172:24]
                                                                                                    else :
                                                                                                      node _T_50 = eq(UInt<6>("h33"), state) @[Controller.scala 123:20]
                                                                                                      when _T_50 : @[Controller.scala 123:20]
                                                                                                        state <= UInt<5>("h12") @[Controller.scala 173:25]
                                                                                                      else :
                                                                                                        node _T_51 = eq(UInt<6>("h34"), state) @[Controller.scala 123:20]
                                                                                                        when _T_51 : @[Controller.scala 123:20]
                                                                                                          node _state_T_18 = mux(io.in.r, UInt<6>("h36"), UInt<6>("h34")) @[Controller.scala 174:31]
                                                                                                          state <= _state_T_18 @[Controller.scala 174:25]
                                                                                                        else :
                                                                                                          node _T_52 = eq(UInt<6>("h36"), state) @[Controller.scala 123:20]
                                                                                                          when _T_52 : @[Controller.scala 123:20]
                                                                                                            state <= UInt<5>("h12") @[Controller.scala 175:25]
                                                                                                          else :
                                                                                                            node _T_53 = eq(UInt<6>("h3b"), state) @[Controller.scala 123:20]
                                                                                                            when _T_53 : @[Controller.scala 123:20]
                                                                                                              state <= UInt<5>("h12") @[Controller.scala 176:25]
    io.state <= state @[Controller.scala 179:11]
    wire _io_out_WIRE : { LD_MAR : UInt<1>, LD_MDR : UInt<1>, LD_IR : UInt<1>, LD_BEN : UInt<1>, LD_REG : UInt<1>, LD_CC : UInt<1>, LD_PC : UInt<1>, LD_PRIV : UInt<1>, LD_SAVEDSSP : UInt<1>, LD_SAVEDUSP : UInt<1>, LD_VECTOR : UInt<1>, GATE_PC : UInt<1>, GATE_MDR : UInt<1>, GATE_ALU : UInt<1>, GATE_MARMUX : UInt<1>, GATE_VECTOR : UInt<1>, GATE_PC1 : UInt<1>, GATE_PSR : UInt<1>, GATE_SP : UInt<1>, PC_MUX : UInt<2>, DR_MUX : UInt<2>, SR1_MUX : UInt<2>, ADDR1_MUX : UInt<1>, ADDR2_MUX : UInt<2>, SP_MUX : UInt<2>, MAR_MUX : UInt<1>, VECTOR_MUX : UInt<2>, PSR_MUX : UInt<1>, ALUK : UInt<2>, MIO_EN : UInt<1>, R_W : UInt<1>, SET_PRIV : UInt<1>} @[Controller.scala 180:37]
    wire _io_out_WIRE_1 : UInt<39>
    _io_out_WIRE_1 <= signalTable[state]
    node _io_out_T = bits(_io_out_WIRE_1, 0, 0) @[Controller.scala 180:37]
    _io_out_WIRE.SET_PRIV <= _io_out_T @[Controller.scala 180:37]
    node _io_out_T_1 = bits(_io_out_WIRE_1, 1, 1) @[Controller.scala 180:37]
    _io_out_WIRE.R_W <= _io_out_T_1 @[Controller.scala 180:37]
    node _io_out_T_2 = bits(_io_out_WIRE_1, 2, 2) @[Controller.scala 180:37]
    _io_out_WIRE.MIO_EN <= _io_out_T_2 @[Controller.scala 180:37]
    node _io_out_T_3 = bits(_io_out_WIRE_1, 4, 3) @[Controller.scala 180:37]
    _io_out_WIRE.ALUK <= _io_out_T_3 @[Controller.scala 180:37]
    node _io_out_T_4 = bits(_io_out_WIRE_1, 5, 5) @[Controller.scala 180:37]
    _io_out_WIRE.PSR_MUX <= _io_out_T_4 @[Controller.scala 180:37]
    node _io_out_T_5 = bits(_io_out_WIRE_1, 7, 6) @[Controller.scala 180:37]
    _io_out_WIRE.VECTOR_MUX <= _io_out_T_5 @[Controller.scala 180:37]
    node _io_out_T_6 = bits(_io_out_WIRE_1, 8, 8) @[Controller.scala 180:37]
    _io_out_WIRE.MAR_MUX <= _io_out_T_6 @[Controller.scala 180:37]
    node _io_out_T_7 = bits(_io_out_WIRE_1, 10, 9) @[Controller.scala 180:37]
    _io_out_WIRE.SP_MUX <= _io_out_T_7 @[Controller.scala 180:37]
    node _io_out_T_8 = bits(_io_out_WIRE_1, 12, 11) @[Controller.scala 180:37]
    _io_out_WIRE.ADDR2_MUX <= _io_out_T_8 @[Controller.scala 180:37]
    node _io_out_T_9 = bits(_io_out_WIRE_1, 13, 13) @[Controller.scala 180:37]
    _io_out_WIRE.ADDR1_MUX <= _io_out_T_9 @[Controller.scala 180:37]
    node _io_out_T_10 = bits(_io_out_WIRE_1, 15, 14) @[Controller.scala 180:37]
    _io_out_WIRE.SR1_MUX <= _io_out_T_10 @[Controller.scala 180:37]
    node _io_out_T_11 = bits(_io_out_WIRE_1, 17, 16) @[Controller.scala 180:37]
    _io_out_WIRE.DR_MUX <= _io_out_T_11 @[Controller.scala 180:37]
    node _io_out_T_12 = bits(_io_out_WIRE_1, 19, 18) @[Controller.scala 180:37]
    _io_out_WIRE.PC_MUX <= _io_out_T_12 @[Controller.scala 180:37]
    node _io_out_T_13 = bits(_io_out_WIRE_1, 20, 20) @[Controller.scala 180:37]
    _io_out_WIRE.GATE_SP <= _io_out_T_13 @[Controller.scala 180:37]
    node _io_out_T_14 = bits(_io_out_WIRE_1, 21, 21) @[Controller.scala 180:37]
    _io_out_WIRE.GATE_PSR <= _io_out_T_14 @[Controller.scala 180:37]
    node _io_out_T_15 = bits(_io_out_WIRE_1, 22, 22) @[Controller.scala 180:37]
    _io_out_WIRE.GATE_PC1 <= _io_out_T_15 @[Controller.scala 180:37]
    node _io_out_T_16 = bits(_io_out_WIRE_1, 23, 23) @[Controller.scala 180:37]
    _io_out_WIRE.GATE_VECTOR <= _io_out_T_16 @[Controller.scala 180:37]
    node _io_out_T_17 = bits(_io_out_WIRE_1, 24, 24) @[Controller.scala 180:37]
    _io_out_WIRE.GATE_MARMUX <= _io_out_T_17 @[Controller.scala 180:37]
    node _io_out_T_18 = bits(_io_out_WIRE_1, 25, 25) @[Controller.scala 180:37]
    _io_out_WIRE.GATE_ALU <= _io_out_T_18 @[Controller.scala 180:37]
    node _io_out_T_19 = bits(_io_out_WIRE_1, 26, 26) @[Controller.scala 180:37]
    _io_out_WIRE.GATE_MDR <= _io_out_T_19 @[Controller.scala 180:37]
    node _io_out_T_20 = bits(_io_out_WIRE_1, 27, 27) @[Controller.scala 180:37]
    _io_out_WIRE.GATE_PC <= _io_out_T_20 @[Controller.scala 180:37]
    node _io_out_T_21 = bits(_io_out_WIRE_1, 28, 28) @[Controller.scala 180:37]
    _io_out_WIRE.LD_VECTOR <= _io_out_T_21 @[Controller.scala 180:37]
    node _io_out_T_22 = bits(_io_out_WIRE_1, 29, 29) @[Controller.scala 180:37]
    _io_out_WIRE.LD_SAVEDUSP <= _io_out_T_22 @[Controller.scala 180:37]
    node _io_out_T_23 = bits(_io_out_WIRE_1, 30, 30) @[Controller.scala 180:37]
    _io_out_WIRE.LD_SAVEDSSP <= _io_out_T_23 @[Controller.scala 180:37]
    node _io_out_T_24 = bits(_io_out_WIRE_1, 31, 31) @[Controller.scala 180:37]
    _io_out_WIRE.LD_PRIV <= _io_out_T_24 @[Controller.scala 180:37]
    node _io_out_T_25 = bits(_io_out_WIRE_1, 32, 32) @[Controller.scala 180:37]
    _io_out_WIRE.LD_PC <= _io_out_T_25 @[Controller.scala 180:37]
    node _io_out_T_26 = bits(_io_out_WIRE_1, 33, 33) @[Controller.scala 180:37]
    _io_out_WIRE.LD_CC <= _io_out_T_26 @[Controller.scala 180:37]
    node _io_out_T_27 = bits(_io_out_WIRE_1, 34, 34) @[Controller.scala 180:37]
    _io_out_WIRE.LD_REG <= _io_out_T_27 @[Controller.scala 180:37]
    node _io_out_T_28 = bits(_io_out_WIRE_1, 35, 35) @[Controller.scala 180:37]
    _io_out_WIRE.LD_BEN <= _io_out_T_28 @[Controller.scala 180:37]
    node _io_out_T_29 = bits(_io_out_WIRE_1, 36, 36) @[Controller.scala 180:37]
    _io_out_WIRE.LD_IR <= _io_out_T_29 @[Controller.scala 180:37]
    node _io_out_T_30 = bits(_io_out_WIRE_1, 37, 37) @[Controller.scala 180:37]
    _io_out_WIRE.LD_MDR <= _io_out_T_30 @[Controller.scala 180:37]
    node _io_out_T_31 = bits(_io_out_WIRE_1, 38, 38) @[Controller.scala 180:37]
    _io_out_WIRE.LD_MAR <= _io_out_T_31 @[Controller.scala 180:37]
    io.out.SET_PRIV <= _io_out_WIRE.SET_PRIV @[Controller.scala 180:7]
    io.out.R_W <= _io_out_WIRE.R_W @[Controller.scala 180:7]
    io.out.MIO_EN <= _io_out_WIRE.MIO_EN @[Controller.scala 180:7]
    io.out.ALUK <= _io_out_WIRE.ALUK @[Controller.scala 180:7]
    io.out.PSR_MUX <= _io_out_WIRE.PSR_MUX @[Controller.scala 180:7]
    io.out.VECTOR_MUX <= _io_out_WIRE.VECTOR_MUX @[Controller.scala 180:7]
    io.out.MAR_MUX <= _io_out_WIRE.MAR_MUX @[Controller.scala 180:7]
    io.out.SP_MUX <= _io_out_WIRE.SP_MUX @[Controller.scala 180:7]
    io.out.ADDR2_MUX <= _io_out_WIRE.ADDR2_MUX @[Controller.scala 180:7]
    io.out.ADDR1_MUX <= _io_out_WIRE.ADDR1_MUX @[Controller.scala 180:7]
    io.out.SR1_MUX <= _io_out_WIRE.SR1_MUX @[Controller.scala 180:7]
    io.out.DR_MUX <= _io_out_WIRE.DR_MUX @[Controller.scala 180:7]
    io.out.PC_MUX <= _io_out_WIRE.PC_MUX @[Controller.scala 180:7]
    io.out.GATE_SP <= _io_out_WIRE.GATE_SP @[Controller.scala 180:7]
    io.out.GATE_PSR <= _io_out_WIRE.GATE_PSR @[Controller.scala 180:7]
    io.out.GATE_PC1 <= _io_out_WIRE.GATE_PC1 @[Controller.scala 180:7]
    io.out.GATE_VECTOR <= _io_out_WIRE.GATE_VECTOR @[Controller.scala 180:7]
    io.out.GATE_MARMUX <= _io_out_WIRE.GATE_MARMUX @[Controller.scala 180:7]
    io.out.GATE_ALU <= _io_out_WIRE.GATE_ALU @[Controller.scala 180:7]
    io.out.GATE_MDR <= _io_out_WIRE.GATE_MDR @[Controller.scala 180:7]
    io.out.GATE_PC <= _io_out_WIRE.GATE_PC @[Controller.scala 180:7]
    io.out.LD_VECTOR <= _io_out_WIRE.LD_VECTOR @[Controller.scala 180:7]
    io.out.LD_SAVEDUSP <= _io_out_WIRE.LD_SAVEDUSP @[Controller.scala 180:7]
    io.out.LD_SAVEDSSP <= _io_out_WIRE.LD_SAVEDSSP @[Controller.scala 180:7]
    io.out.LD_PRIV <= _io_out_WIRE.LD_PRIV @[Controller.scala 180:7]
    io.out.LD_PC <= _io_out_WIRE.LD_PC @[Controller.scala 180:7]
    io.out.LD_CC <= _io_out_WIRE.LD_CC @[Controller.scala 180:7]
    io.out.LD_REG <= _io_out_WIRE.LD_REG @[Controller.scala 180:7]
    io.out.LD_BEN <= _io_out_WIRE.LD_BEN @[Controller.scala 180:7]
    io.out.LD_IR <= _io_out_WIRE.LD_IR @[Controller.scala 180:7]
    io.out.LD_MDR <= _io_out_WIRE.LD_MDR @[Controller.scala 180:7]
    io.out.LD_MAR <= _io_out_WIRE.LD_MAR @[Controller.scala 180:7]

  module ALU :
    input clock : Clock
    input reset : Reset
    output io : { flip ina : UInt<16>, flip inb : UInt<16>, flip op : UInt<2>, out : UInt<16>}

    io.out is invalid @[ALU.scala 15:10]
    node _T = eq(UInt<1>("h0"), io.op) @[ALU.scala 19:16]
    when _T : @[ALU.scala 19:16]
      node _io_out_T = add(io.ina, io.inb) @[ALU.scala 20:31]
      node _io_out_T_1 = tail(_io_out_T, 1) @[ALU.scala 20:31]
      io.out <= _io_out_T_1 @[ALU.scala 20:21]
    else :
      node _T_1 = eq(UInt<1>("h1"), io.op) @[ALU.scala 19:16]
      when _T_1 : @[ALU.scala 19:16]
        node _io_out_T_2 = and(io.ina, io.inb) @[ALU.scala 21:31]
        io.out <= _io_out_T_2 @[ALU.scala 21:21]
      else :
        node _T_2 = eq(UInt<2>("h2"), io.op) @[ALU.scala 19:16]
        when _T_2 : @[ALU.scala 19:16]
          node _io_out_T_3 = not(io.ina) @[ALU.scala 22:24]
          io.out <= _io_out_T_3 @[ALU.scala 22:21]
        else :
          node _T_3 = eq(UInt<2>("h3"), io.op) @[ALU.scala 19:16]
          when _T_3 : @[ALU.scala 19:16]
            io.out <= io.ina @[ALU.scala 23:21]

  module Regfile :
    input clock : Clock
    input reset : Reset
    output io : { flip wen : UInt<1>, flip wAddr : UInt<3>, flip r1Addr : UInt<3>, flip r2Addr : UInt<3>, flip wData : UInt<16>, r1Data : UInt<16>, r2Data : UInt<16>}

    io.r1Data is invalid @[Regfile.scala 17:13]
    io.r2Data is invalid @[Regfile.scala 18:13]
    wire _reg_WIRE : UInt<16>[8] @[Regfile.scala 22:28]
    _reg_WIRE[0] <= UInt<16>("h0") @[Regfile.scala 22:28]
    _reg_WIRE[1] <= UInt<16>("h0") @[Regfile.scala 22:28]
    _reg_WIRE[2] <= UInt<16>("h0") @[Regfile.scala 22:28]
    _reg_WIRE[3] <= UInt<16>("h0") @[Regfile.scala 22:28]
    _reg_WIRE[4] <= UInt<16>("h0") @[Regfile.scala 22:28]
    _reg_WIRE[5] <= UInt<16>("h0") @[Regfile.scala 22:28]
    _reg_WIRE[6] <= UInt<16>("h0") @[Regfile.scala 22:28]
    _reg_WIRE[7] <= UInt<16>("h0") @[Regfile.scala 22:28]
    reg reg : UInt<16>[8], clock with :
      reset => (reset, _reg_WIRE) @[Regfile.scala 22:20]
    node _T = eq(io.wen, UInt<1>("h1")) @[Regfile.scala 24:15]
    when _T : @[Regfile.scala 24:26]
      reg[io.wAddr] <= io.wData @[Regfile.scala 25:19]
    io.r1Data <= reg[io.r1Addr] @[Regfile.scala 28:13]
    io.r2Data <= reg[io.r2Addr] @[Regfile.scala 29:13]

  module IOMap :
    input clock : Clock
    input reset : Reset
    output io : { flip mar : UInt<16>, flip mio_en : UInt<1>, flip r_w : UInt<1>, r_kbsr : UInt<1>, r_kbdr : UInt<1>, r_dsr : UInt<1>, r_mem : UInt<1>, w_kbsr : UInt<1>, w_dsr : UInt<1>, w_ddr : UInt<1>}

    io.r_kbdr <= UInt<1>("h0") @[DataPath.scala 33:13]
    io.r_kbsr <= UInt<1>("h0") @[DataPath.scala 34:13]
    io.r_dsr <= UInt<1>("h0") @[DataPath.scala 35:12]
    io.r_mem <= UInt<1>("h0") @[DataPath.scala 36:12]
    io.w_kbsr <= UInt<1>("h0") @[DataPath.scala 37:13]
    io.w_dsr <= UInt<1>("h0") @[DataPath.scala 38:12]
    io.w_ddr <= UInt<1>("h0") @[DataPath.scala 39:12]
    node _T = eq(io.r_w, UInt<1>("h0")) @[DataPath.scala 41:22]
    node _T_1 = and(io.mio_en, _T) @[DataPath.scala 41:19]
    when _T_1 : @[DataPath.scala 41:31]
      node _T_2 = eq(io.mar, UInt<16>("hfe00")) @[DataPath.scala 42:18]
      when _T_2 : @[DataPath.scala 42:33]
        io.r_kbsr <= UInt<1>("h1") @[DataPath.scala 43:17]
      else :
        node _T_3 = eq(io.mar, UInt<16>("hfe02")) @[DataPath.scala 44:24]
        when _T_3 : @[DataPath.scala 44:39]
          io.r_kbdr <= UInt<1>("h1") @[DataPath.scala 45:17]
        else :
          node _T_4 = eq(io.mar, UInt<16>("hfe04")) @[DataPath.scala 46:24]
          when _T_4 : @[DataPath.scala 46:39]
            io.r_dsr <= UInt<1>("h1") @[DataPath.scala 47:16]
          else :
            node _T_5 = lt(io.mar, UInt<16>("hfe00")) @[DataPath.scala 48:24]
            when _T_5 : @[DataPath.scala 48:37]
              io.r_mem <= UInt<1>("h1") @[DataPath.scala 49:16]
    else :
      node _T_6 = and(io.mio_en, io.r_w) @[DataPath.scala 51:25]
      when _T_6 : @[DataPath.scala 51:36]
        node _T_7 = eq(io.mar, UInt<16>("hfe00")) @[DataPath.scala 52:18]
        when _T_7 : @[DataPath.scala 52:33]
          io.w_kbsr <= UInt<1>("h1") @[DataPath.scala 53:17]
        else :
          node _T_8 = eq(io.mar, UInt<16>("hfe04")) @[DataPath.scala 54:24]
          when _T_8 : @[DataPath.scala 54:39]
            io.w_dsr <= UInt<1>("h1") @[DataPath.scala 55:16]
          else :
            node _T_9 = eq(io.mar, UInt<16>("hfe06")) @[DataPath.scala 56:24]
            when _T_9 : @[DataPath.scala 56:39]
              io.w_ddr <= UInt<1>("h1") @[DataPath.scala 57:16]

  module DataPath :
    input clock : Clock
    input reset : Reset
    output io : { flip signal : { LD_MAR : UInt<1>, LD_MDR : UInt<1>, LD_IR : UInt<1>, LD_BEN : UInt<1>, LD_REG : UInt<1>, LD_CC : UInt<1>, LD_PC : UInt<1>, LD_PRIV : UInt<1>, LD_SAVEDSSP : UInt<1>, LD_SAVEDUSP : UInt<1>, LD_VECTOR : UInt<1>, GATE_PC : UInt<1>, GATE_MDR : UInt<1>, GATE_ALU : UInt<1>, GATE_MARMUX : UInt<1>, GATE_VECTOR : UInt<1>, GATE_PC1 : UInt<1>, GATE_PSR : UInt<1>, GATE_SP : UInt<1>, PC_MUX : UInt<2>, DR_MUX : UInt<2>, SR1_MUX : UInt<2>, ADDR1_MUX : UInt<1>, ADDR2_MUX : UInt<2>, SP_MUX : UInt<2>, MAR_MUX : UInt<1>, VECTOR_MUX : UInt<2>, PSR_MUX : UInt<1>, ALUK : UInt<2>, MIO_EN : UInt<1>, R_W : UInt<1>, SET_PRIV : UInt<1>}, flip mem : { flip raddr : UInt<16>, rdata : UInt<16>, flip waddr : UInt<16>, flip wdata : UInt<16>, flip wen : UInt<1>, R : UInt<1>, flip mio_en : UInt<1>}, out : { sig : UInt<10>, int : UInt<1>, r : UInt<1>, ir : UInt<4>, ben : UInt<1>, psr : UInt<1>}, flip initPC : { valid : UInt<1>, bits : UInt<16>}, flip uartRx : { flip ready : UInt<1>, valid : UInt<1>, bits : UInt<8>}, uartTx : { flip ready : UInt<1>, valid : UInt<1>, bits : UInt<8>}, end : UInt<1>}

    reg time : UInt<64>, clock with :
      reset => (reset, UInt<64>("h0")) @[utils.scala 23:20]
    node _time_c_T = add(time, UInt<1>("h1")) @[utils.scala 24:12]
    node _time_c_T_1 = tail(_time_c_T, 1) @[utils.scala 24:12]
    time <= _time_c_T_1 @[utils.scala 24:7]
    reg PC : UInt<16>, clock with :
      reset => (reset, UInt<16>("h3000")) @[DataPath.scala 82:20]
    reg RESET_PC : UInt<16>, clock with :
      reset => (reset, UInt<16>("h3000")) @[DataPath.scala 83:26]
    when io.initPC.valid : @[DataPath.scala 84:25]
      PC <= io.initPC.bits @[DataPath.scala 85:8]
      RESET_PC <= io.initPC.bits @[DataPath.scala 86:14]
    reg IR : UInt<16>, clock with :
      reset => (reset, UInt<16>("h0")) @[DataPath.scala 88:20]
    reg MAR : UInt<16>, clock with :
      reset => (reset, UInt<16>("h0")) @[DataPath.scala 89:20]
    reg MDR : UInt<16>, clock with :
      reset => (reset, UInt<16>("h0")) @[DataPath.scala 90:20]
    reg PSR : UInt<16>, clock with :
      reset => (reset, UInt<16>("h0")) @[DataPath.scala 91:20]
    reg KBDR : UInt<16>, clock with :
      reset => (reset, UInt<16>("h0")) @[DataPath.scala 93:21]
    reg KBSR : UInt<16>, clock with :
      reset => (reset, UInt<16>("h0")) @[DataPath.scala 94:21]
    reg DDR : UInt<16>, clock with :
      reset => (reset, UInt<16>("h0")) @[DataPath.scala 95:21]
    reg DSR : UInt<16>, clock with :
      reset => (reset, UInt<16>("h0")) @[DataPath.scala 96:21]
    reg BEN : UInt<1>, clock with :
      reset => (reset, UInt<1>("h0")) @[DataPath.scala 98:20]
    reg N : UInt<1>, clock with :
      reset => (reset, UInt<1>("h0")) @[DataPath.scala 99:18]
    reg P : UInt<1>, clock with :
      reset => (reset, UInt<1>("h0")) @[DataPath.scala 100:18]
    reg Z : UInt<1>, clock with :
      reset => (reset, UInt<1>("h1")) @[DataPath.scala 101:18]
    wire ADDR1MUX : UInt<16> @[DataPath.scala 103:23]
    wire ADDR2MUX : UInt<16> @[DataPath.scala 104:23]
    wire PCMUX : UInt<16> @[DataPath.scala 106:23]
    wire DRMUX : UInt<16> @[DataPath.scala 107:23]
    wire SR1MUX : UInt<16> @[DataPath.scala 108:23]
    wire SR2MUX : UInt<16> @[DataPath.scala 109:23]
    wire SPMUX : UInt<16> @[DataPath.scala 110:23]
    wire MARMUX : UInt<16> @[DataPath.scala 111:23]
    wire VectorMUX : UInt<16> @[DataPath.scala 112:23]
    wire PSRMUX : UInt<16> @[DataPath.scala 113:23]
    wire addrOut : UInt<16> @[DataPath.scala 114:23]
    wire aluOut : UInt<16> @[DataPath.scala 115:23]
    wire GATEOUT : UInt<16>
    GATEOUT <= UInt<16>("h0")
    wire r1Data : UInt<16>
    r1Data <= UInt<16>("h0")
    wire r2Data : UInt<16>
    r2Data <= UInt<16>("h0")
    node _offset5_T = bits(IR, 4, 0) @[DataPath.scala 121:28]
    node offset5_signBit = bits(_offset5_T, 4, 4) @[utils.scala 9:20]
    node _offset5_T_1 = bits(offset5_signBit, 0, 0) @[Bitwise.scala 74:15]
    node _offset5_T_2 = mux(_offset5_T_1, UInt<11>("h7ff"), UInt<11>("h0")) @[Bitwise.scala 74:12]
    node offset5 = cat(_offset5_T_2, _offset5_T) @[Cat.scala 31:58]
    node _offset6_T = bits(IR, 5, 0) @[DataPath.scala 122:28]
    node offset6_signBit = bits(_offset6_T, 5, 5) @[utils.scala 9:20]
    node _offset6_T_1 = bits(offset6_signBit, 0, 0) @[Bitwise.scala 74:15]
    node _offset6_T_2 = mux(_offset6_T_1, UInt<10>("h3ff"), UInt<10>("h0")) @[Bitwise.scala 74:12]
    node offset6 = cat(_offset6_T_2, _offset6_T) @[Cat.scala 31:58]
    node _offset9_T = bits(IR, 8, 0) @[DataPath.scala 123:28]
    node offset9_signBit = bits(_offset9_T, 8, 8) @[utils.scala 9:20]
    node _offset9_T_1 = bits(offset9_signBit, 0, 0) @[Bitwise.scala 74:15]
    node _offset9_T_2 = mux(_offset9_T_1, UInt<7>("h7f"), UInt<7>("h0")) @[Bitwise.scala 74:12]
    node offset9 = cat(_offset9_T_2, _offset9_T) @[Cat.scala 31:58]
    node _offset11_T = bits(IR, 10, 0) @[DataPath.scala 124:28]
    node offset11_signBit = bits(_offset11_T, 10, 10) @[utils.scala 9:20]
    node _offset11_T_1 = bits(offset11_signBit, 0, 0) @[Bitwise.scala 74:15]
    node _offset11_T_2 = mux(_offset11_T_1, UInt<5>("h1f"), UInt<5>("h0")) @[Bitwise.scala 74:12]
    node offset11 = cat(_offset11_T_2, _offset11_T) @[Cat.scala 31:58]
    node _offset8_T = bits(IR, 7, 0) @[DataPath.scala 125:28]
    node offset8 = cat(UInt<8>("h0"), _offset8_T) @[Cat.scala 31:58]
    node _ADDR1MUX_T = mux(io.signal.ADDR1_MUX, r1Data, PC) @[DataPath.scala 129:18]
    ADDR1MUX <= _ADDR1MUX_T @[DataPath.scala 129:12]
    node _ADDR2MUX_T = eq(UInt<1>("h1"), io.signal.ADDR2_MUX) @[Mux.scala 81:61]
    node _ADDR2MUX_T_1 = mux(_ADDR2MUX_T, offset6, UInt<1>("h0")) @[Mux.scala 81:58]
    node _ADDR2MUX_T_2 = eq(UInt<2>("h2"), io.signal.ADDR2_MUX) @[Mux.scala 81:61]
    node _ADDR2MUX_T_3 = mux(_ADDR2MUX_T_2, offset9, _ADDR2MUX_T_1) @[Mux.scala 81:58]
    node _ADDR2MUX_T_4 = eq(UInt<2>("h3"), io.signal.ADDR2_MUX) @[Mux.scala 81:61]
    node _ADDR2MUX_T_5 = mux(_ADDR2MUX_T_4, offset11, _ADDR2MUX_T_3) @[Mux.scala 81:58]
    ADDR2MUX <= _ADDR2MUX_T_5 @[DataPath.scala 131:12]
    node _addrOut_T = add(ADDR1MUX, ADDR2MUX) @[DataPath.scala 138:23]
    node _addrOut_T_1 = tail(_addrOut_T, 1) @[DataPath.scala 138:23]
    addrOut <= _addrOut_T_1 @[DataPath.scala 138:11]
    node _PCMUX_T = eq(PC, UInt<1>("h0")) @[DataPath.scala 141:18]
    node _PCMUX_T_1 = add(PC, UInt<1>("h1")) @[DataPath.scala 141:40]
    node _PCMUX_T_2 = tail(_PCMUX_T_1, 1) @[DataPath.scala 141:40]
    node _PCMUX_T_3 = mux(_PCMUX_T, RESET_PC, _PCMUX_T_2) @[DataPath.scala 141:15]
    node _PCMUX_T_4 = eq(UInt<1>("h0"), io.signal.PC_MUX) @[Mux.scala 81:61]
    node _PCMUX_T_5 = mux(_PCMUX_T_4, _PCMUX_T_3, RESET_PC) @[Mux.scala 81:58]
    node _PCMUX_T_6 = eq(UInt<1>("h1"), io.signal.PC_MUX) @[Mux.scala 81:61]
    node _PCMUX_T_7 = mux(_PCMUX_T_6, GATEOUT, _PCMUX_T_5) @[Mux.scala 81:58]
    node _PCMUX_T_8 = eq(UInt<2>("h2"), io.signal.PC_MUX) @[Mux.scala 81:61]
    node _PCMUX_T_9 = mux(_PCMUX_T_8, addrOut, _PCMUX_T_7) @[Mux.scala 81:58]
    PCMUX <= _PCMUX_T_9 @[DataPath.scala 140:9]
    node _DRMUX_T = bits(IR, 11, 9) @[DataPath.scala 148:36]
    node _DRMUX_T_1 = bits(IR, 11, 9) @[DataPath.scala 149:14]
    node _DRMUX_T_2 = eq(UInt<1>("h0"), io.signal.DR_MUX) @[Mux.scala 81:61]
    node _DRMUX_T_3 = mux(_DRMUX_T_2, _DRMUX_T_1, _DRMUX_T) @[Mux.scala 81:58]
    node _DRMUX_T_4 = eq(UInt<1>("h1"), io.signal.DR_MUX) @[Mux.scala 81:61]
    node _DRMUX_T_5 = mux(_DRMUX_T_4, UInt<3>("h7"), _DRMUX_T_3) @[Mux.scala 81:58]
    node _DRMUX_T_6 = eq(UInt<2>("h2"), io.signal.DR_MUX) @[Mux.scala 81:61]
    node _DRMUX_T_7 = mux(_DRMUX_T_6, UInt<3>("h6"), _DRMUX_T_5) @[Mux.scala 81:58]
    DRMUX <= _DRMUX_T_7 @[DataPath.scala 148:9]
    node _SR1MUX_T = bits(IR, 11, 9) @[DataPath.scala 154:38]
    node _SR1MUX_T_1 = bits(IR, 11, 9) @[DataPath.scala 155:14]
    node _SR1MUX_T_2 = bits(IR, 8, 6) @[DataPath.scala 156:14]
    node _SR1MUX_T_3 = eq(UInt<1>("h0"), io.signal.SR1_MUX) @[Mux.scala 81:61]
    node _SR1MUX_T_4 = mux(_SR1MUX_T_3, _SR1MUX_T_1, _SR1MUX_T) @[Mux.scala 81:58]
    node _SR1MUX_T_5 = eq(UInt<1>("h1"), io.signal.SR1_MUX) @[Mux.scala 81:61]
    node _SR1MUX_T_6 = mux(_SR1MUX_T_5, _SR1MUX_T_2, _SR1MUX_T_4) @[Mux.scala 81:58]
    node _SR1MUX_T_7 = eq(UInt<2>("h2"), io.signal.SR1_MUX) @[Mux.scala 81:61]
    node _SR1MUX_T_8 = mux(_SR1MUX_T_7, UInt<3>("h6"), _SR1MUX_T_6) @[Mux.scala 81:58]
    SR1MUX <= _SR1MUX_T_8 @[DataPath.scala 154:10]
    node _SR2MUX_T = bits(IR, 5, 5) @[DataPath.scala 160:19]
    node _SR2MUX_T_1 = mux(_SR2MUX_T, offset5, r2Data) @[DataPath.scala 160:16]
    SR2MUX <= _SR2MUX_T_1 @[DataPath.scala 160:10]
    node _SPMUX_T = sub(UInt<3>("h6"), UInt<1>("h1")) @[DataPath.scala 165:16]
    node _SPMUX_T_1 = tail(_SPMUX_T, 1) @[DataPath.scala 165:16]
    node _SPMUX_T_2 = add(UInt<3>("h6"), UInt<1>("h1")) @[DataPath.scala 166:16]
    node _SPMUX_T_3 = tail(_SPMUX_T_2, 1) @[DataPath.scala 166:16]
    node _SPMUX_T_4 = eq(UInt<1>("h0"), io.signal.SP_MUX) @[Mux.scala 81:61]
    node _SPMUX_T_5 = mux(_SPMUX_T_4, UInt<3>("h6"), UInt<3>("h6")) @[Mux.scala 81:58]
    node _SPMUX_T_6 = eq(UInt<1>("h1"), io.signal.SP_MUX) @[Mux.scala 81:61]
    node _SPMUX_T_7 = mux(_SPMUX_T_6, _SPMUX_T_1, _SPMUX_T_5) @[Mux.scala 81:58]
    node _SPMUX_T_8 = eq(UInt<2>("h2"), io.signal.SP_MUX) @[Mux.scala 81:61]
    node _SPMUX_T_9 = mux(_SPMUX_T_8, _SPMUX_T_3, _SPMUX_T_7) @[Mux.scala 81:58]
    SPMUX <= _SPMUX_T_9 @[DataPath.scala 163:9]
    node _MARMUX_T = mux(io.signal.MAR_MUX, addrOut, offset8) @[DataPath.scala 169:16]
    MARMUX <= _MARMUX_T @[DataPath.scala 169:10]
    node _VectorMUX_T = eq(UInt<1>("h0"), io.signal.VECTOR_MUX) @[Mux.scala 81:61]
    node _VectorMUX_T_1 = mux(_VectorMUX_T, UInt<1>("h0"), UInt<1>("h0")) @[Mux.scala 81:58]
    node _VectorMUX_T_2 = eq(UInt<1>("h1"), io.signal.VECTOR_MUX) @[Mux.scala 81:61]
    node _VectorMUX_T_3 = mux(_VectorMUX_T_2, UInt<1>("h0"), _VectorMUX_T_1) @[Mux.scala 81:58]
    node _VectorMUX_T_4 = eq(UInt<2>("h2"), io.signal.VECTOR_MUX) @[Mux.scala 81:61]
    node _VectorMUX_T_5 = mux(_VectorMUX_T_4, UInt<1>("h0"), _VectorMUX_T_3) @[Mux.scala 81:58]
    VectorMUX <= _VectorMUX_T_5 @[DataPath.scala 171:13]
    PSRMUX <= UInt<1>("h0") @[DataPath.scala 177:10]
    inst alu of ALU @[DataPath.scala 180:19]
    alu.clock <= clock
    alu.reset <= reset
    alu.io.ina <= r1Data @[DataPath.scala 181:14]
    alu.io.inb <= SR2MUX @[DataPath.scala 182:14]
    alu.io.op <= io.signal.ALUK @[DataPath.scala 183:13]
    aluOut <= alu.io.out @[DataPath.scala 184:10]
    inst regfile of Regfile @[DataPath.scala 188:23]
    regfile.clock <= clock
    regfile.reset <= reset
    regfile.io.wen <= io.signal.LD_REG @[DataPath.scala 189:18]
    regfile.io.wAddr <= DRMUX @[DataPath.scala 190:20]
    regfile.io.r1Addr <= SR1MUX @[DataPath.scala 191:21]
    node _regfile_io_r2Addr_T = bits(IR, 2, 0) @[DataPath.scala 192:26]
    regfile.io.r2Addr <= _regfile_io_r2Addr_T @[DataPath.scala 192:21]
    regfile.io.wData <= GATEOUT @[DataPath.scala 193:20]
    r1Data <= regfile.io.r1Data @[DataPath.scala 194:10]
    r2Data <= regfile.io.r2Data @[DataPath.scala 195:10]
    wire dstData : UInt
    dstData <= regfile.io.wData
    inst iomap of IOMap @[DataPath.scala 203:21]
    iomap.clock <= clock
    iomap.reset <= reset
    iomap.io.mar <= MAR @[DataPath.scala 204:16]
    iomap.io.mio_en <= io.signal.MIO_EN @[DataPath.scala 205:19]
    iomap.io.r_w <= io.signal.R_W @[DataPath.scala 206:16]
    node _MEM_RD_T = eq(io.signal.R_W, UInt<1>("h0")) @[DataPath.scala 209:30]
    node MEM_RD = and(io.signal.MIO_EN, _MEM_RD_T) @[DataPath.scala 209:27]
    node _MEM_EN_T = lt(MAR, UInt<16>("hfe00")) @[DataPath.scala 210:35]
    node MEM_EN = and(io.signal.MIO_EN, _MEM_EN_T) @[DataPath.scala 210:27]
    node _IN_MUX_T = mux(iomap.io.r_mem, io.mem.rdata, iomap.io.r_mem) @[Mux.scala 101:16]
    node _IN_MUX_T_1 = mux(iomap.io.r_dsr, DSR, _IN_MUX_T) @[Mux.scala 101:16]
    node _IN_MUX_T_2 = mux(iomap.io.r_kbdr, KBDR, _IN_MUX_T_1) @[Mux.scala 101:16]
    node IN_MUX = mux(iomap.io.r_kbsr, KBSR, _IN_MUX_T_2) @[Mux.scala 101:16]
    node _io_uartRx_ready_T = bits(KBSR, 15, 15) @[DataPath.scala 227:27]
    node _io_uartRx_ready_T_1 = bits(_io_uartRx_ready_T, 0, 0) @[DataPath.scala 227:32]
    node _io_uartRx_ready_T_2 = eq(_io_uartRx_ready_T_1, UInt<1>("h0")) @[DataPath.scala 227:22]
    io.uartRx.ready <= _io_uartRx_ready_T_2 @[DataPath.scala 227:19]
    node _T = and(io.uartRx.ready, io.uartRx.valid) @[Decoupled.scala 50:35]
    when _T : @[DataPath.scala 228:24]
      node _KBDR_T = cat(UInt<8>("h0"), io.uartRx.bits) @[Cat.scala 31:58]
      KBDR <= _KBDR_T @[DataPath.scala 229:10]
      node _KBSR_T = cat(UInt<1>("h1"), UInt<15>("h0")) @[Cat.scala 31:58]
      KBSR <= _KBSR_T @[DataPath.scala 230:10]
    node _DSR_T = cat(io.uartTx.ready, UInt<15>("h0")) @[Cat.scala 31:58]
    DSR <= _DSR_T @[DataPath.scala 242:7]
    reg io_uartTx_valid_REG : UInt<1>, clock with :
      reset => (UInt<1>("h0"), io_uartTx_valid_REG) @[DataPath.scala 243:29]
    io_uartTx_valid_REG <= iomap.io.w_ddr @[DataPath.scala 243:29]
    io.uartTx.valid <= io_uartTx_valid_REG @[DataPath.scala 243:19]
    node _io_uartTx_bits_T = bits(DDR, 7, 0) @[DataPath.scala 244:25]
    io.uartTx.bits <= _io_uartTx_bits_T @[DataPath.scala 244:19]
    io.mem.raddr <= MAR @[DataPath.scala 246:18]
    io.mem.waddr <= MAR @[DataPath.scala 247:18]
    io.mem.wdata <= MDR @[DataPath.scala 248:17]
    node _io_mem_wen_T = and(io.signal.MIO_EN, io.signal.R_W) @[DataPath.scala 249:31]
    io.mem.wen <= _io_mem_wen_T @[DataPath.scala 249:17]
    io.mem.mio_en <= io.signal.MIO_EN @[DataPath.scala 250:17]
    GATEOUT <= PC @[DataPath.scala 254:11]
    when io.signal.GATE_PC : @[DataPath.scala 255:21]
      GATEOUT <= PC @[DataPath.scala 255:31]
    when io.signal.GATE_MDR : @[DataPath.scala 256:22]
      GATEOUT <= MDR @[DataPath.scala 256:32]
    when io.signal.GATE_ALU : @[DataPath.scala 257:22]
      GATEOUT <= aluOut @[DataPath.scala 257:32]
    when io.signal.GATE_MARMUX : @[DataPath.scala 258:25]
      GATEOUT <= MARMUX @[DataPath.scala 258:35]
    when io.signal.GATE_VECTOR : @[DataPath.scala 259:25]
      node _GATEOUT_T = cat(UInt<8>("h1"), UInt<1>("h0")) @[Cat.scala 31:58]
      GATEOUT <= _GATEOUT_T @[DataPath.scala 259:35]
    when io.signal.GATE_PC1 : @[DataPath.scala 260:22]
      node _GATEOUT_T_1 = sub(PC, UInt<1>("h1")) @[DataPath.scala 260:38]
      node _GATEOUT_T_2 = tail(_GATEOUT_T_1, 1) @[DataPath.scala 260:38]
      GATEOUT <= _GATEOUT_T_2 @[DataPath.scala 260:32]
    when io.signal.GATE_PSR : @[DataPath.scala 261:22]
      node _GATEOUT_T_3 = cat(UInt<13>("h0"), PSRMUX) @[Cat.scala 31:58]
      GATEOUT <= _GATEOUT_T_3 @[DataPath.scala 261:32]
    when io.signal.GATE_SP : @[DataPath.scala 262:21]
      GATEOUT <= SPMUX @[DataPath.scala 262:30]
    when io.signal.LD_MAR : @[DataPath.scala 266:20]
      MAR <= GATEOUT @[DataPath.scala 266:26]
    when io.signal.LD_MDR : @[DataPath.scala 267:20]
      node _MDR_T = mux(io.signal.MIO_EN, IN_MUX, GATEOUT) @[DataPath.scala 267:32]
      MDR <= _MDR_T @[DataPath.scala 267:26]
    when io.signal.LD_IR : @[DataPath.scala 269:20]
      IR <= MDR @[DataPath.scala 269:26]
    when io.signal.LD_BEN : @[DataPath.scala 270:20]
      node _BEN_T = bits(IR, 11, 11) @[DataPath.scala 270:31]
      node _BEN_T_1 = and(_BEN_T, N) @[DataPath.scala 270:36]
      node _BEN_T_2 = bits(IR, 10, 10) @[DataPath.scala 270:46]
      node _BEN_T_3 = and(_BEN_T_2, Z) @[DataPath.scala 270:51]
      node _BEN_T_4 = or(_BEN_T_1, _BEN_T_3) @[DataPath.scala 270:41]
      node _BEN_T_5 = bits(IR, 9, 9) @[DataPath.scala 270:61]
      node _BEN_T_6 = and(_BEN_T_5, P) @[DataPath.scala 270:65]
      node _BEN_T_7 = or(_BEN_T_4, _BEN_T_6) @[DataPath.scala 270:56]
      BEN <= _BEN_T_7 @[DataPath.scala 270:26]
    node _T_1 = eq(time, UInt<1>("h0")) @[DataPath.scala 271:26]
    node _T_2 = or(io.signal.LD_PC, _T_1) @[DataPath.scala 271:18]
    when _T_2 : @[DataPath.scala 271:36]
      PC <= PCMUX @[DataPath.scala 271:41]
    when io.signal.LD_CC : @[DataPath.scala 273:19]
      node _N_T = bits(dstData, 15, 15) @[DataPath.scala 274:17]
      N <= _N_T @[DataPath.scala 274:7]
      node _Z_T = orr(dstData) @[DataPath.scala 275:22]
      node _Z_T_1 = eq(_Z_T, UInt<1>("h0")) @[DataPath.scala 275:10]
      Z <= _Z_T_1 @[DataPath.scala 275:7]
      node _P_T = bits(dstData, 15, 15) @[DataPath.scala 276:18]
      node _P_T_1 = eq(_P_T, UInt<1>("h0")) @[DataPath.scala 276:10]
      node _P_T_2 = orr(dstData) @[DataPath.scala 276:37]
      node _P_T_3 = and(_P_T_1, _P_T_2) @[DataPath.scala 276:23]
      P <= _P_T_3 @[DataPath.scala 276:7]
    when iomap.io.w_kbsr : @[DataPath.scala 279:17]
      KBSR <= MDR @[DataPath.scala 279:24]
    when iomap.io.w_dsr : @[DataPath.scala 280:17]
      DSR <= MDR @[DataPath.scala 280:24]
    when iomap.io.w_ddr : @[DataPath.scala 281:17]
      DDR <= MDR @[DataPath.scala 281:24]
    io.out.sig is invalid @[DataPath.scala 284:15]
    io.out.int <= UInt<1>("h0") @[DataPath.scala 285:15]
    io.out.r <= io.mem.R @[DataPath.scala 286:15]
    node _io_out_ir_T = bits(IR, 15, 12) @[DataPath.scala 287:20]
    io.out.ir <= _io_out_ir_T @[DataPath.scala 287:15]
    io.out.ben <= BEN @[DataPath.scala 288:15]
    node _io_out_psr_T = bits(PSR, 15, 15) @[DataPath.scala 289:21]
    io.out.psr <= _io_out_psr_T @[DataPath.scala 289:15]
    reg PRE_IR : UInt, clock with :
      reset => (UInt<1>("h0"), PRE_IR) @[DataPath.scala 292:23]
    PRE_IR <= IR @[DataPath.scala 292:23]
    reg END : UInt<1>, clock with :
      reset => (reset, UInt<1>("h0")) @[DataPath.scala 293:20]
    io.end <= END @[DataPath.scala 294:10]
    node _T_3 = eq(IR, UInt<1>("h0")) @[DataPath.scala 295:11]
    node _T_4 = neq(PRE_IR, UInt<1>("h0")) @[DataPath.scala 295:29]
    node _T_5 = and(_T_3, _T_4) @[DataPath.scala 295:19]
    when _T_5 : @[DataPath.scala 295:38]
      END <= UInt<1>("h1") @[DataPath.scala 296:9]

  extmodule RAMHelper :
    input clk : Clock
    input rIdx : UInt<16>
    output rdata : UInt<16>
    input wIdx : UInt<16>
    input wdata : UInt<16>
    input wen : UInt<1>
    defname = RAMHelper

  module Memory :
    input clock : Clock
    input reset : Reset
    output io : { flip raddr : UInt<16>, rdata : UInt<16>, flip waddr : UInt<16>, flip wdata : UInt<16>, flip wen : UInt<1>, R : UInt<1>, flip mio_en : UInt<1>}

    inst mem of RAMHelper @[Memory.scala 84:21]
    mem.wen is invalid
    mem.wdata is invalid
    mem.wIdx is invalid
    mem.rdata is invalid
    mem.rIdx is invalid
    mem.clk is invalid
    mem.clk <= clock @[Memory.scala 85:16]
    mem.rIdx <= io.raddr @[Memory.scala 86:17]
    io.rdata <= mem.rdata @[Memory.scala 87:14]
    mem.wIdx <= io.waddr @[Memory.scala 88:17]
    mem.wdata <= io.wdata @[Memory.scala 89:18]
    mem.wen <= io.wen @[Memory.scala 90:16]
    reg io_R_REG : UInt<1>, clock with :
      reset => (UInt<1>("h0"), io_R_REG) @[Memory.scala 93:18]
    io_R_REG <= io.mio_en @[Memory.scala 93:18]
    io.R <= io_R_REG @[Memory.scala 93:8]

  module UartRX :
    input clock : Clock
    input reset : Reset
    output io : { flip rxd : UInt<1>, channel : { flip ready : UInt<1>, valid : UInt<1>, bits : UInt<8>}}

    node _BIT_CNT_T = sub(UInt<9>("h1b2"), UInt<1>("h1")) @[Uart.scala 95:40]
    node BIT_CNT = tail(_BIT_CNT_T, 1) @[Uart.scala 95:40]
    reg rxReg_REG : UInt<1>, clock with :
      reset => (reset, UInt<1>("h1")) @[Uart.scala 99:30]
    rxReg_REG <= io.rxd @[Uart.scala 99:30]
    reg rxReg : UInt<1>, clock with :
      reset => (reset, UInt<1>("h1")) @[Uart.scala 99:22]
    rxReg <= rxReg_REG @[Uart.scala 99:22]
    reg shiftReg : UInt<8>, clock with :
      reset => (reset, UInt<8>("h0")) @[Uart.scala 101:25]
    reg cntReg : UInt<20>, clock with :
      reset => (reset, UInt<20>("h0")) @[Uart.scala 102:23]
    reg bitsReg : UInt<4>, clock with :
      reset => (reset, UInt<4>("h0")) @[Uart.scala 103:24]
    reg valReg : UInt<1>, clock with :
      reset => (reset, UInt<1>("h0")) @[Uart.scala 104:23]
    node _T = neq(cntReg, UInt<1>("h0")) @[Uart.scala 106:15]
    when _T : @[Uart.scala 106:24]
      node _cntReg_T = sub(cntReg, UInt<1>("h1")) @[Uart.scala 107:22]
      node _cntReg_T_1 = tail(_cntReg_T, 1) @[Uart.scala 107:22]
      cntReg <= _cntReg_T_1 @[Uart.scala 107:12]
    else :
      node _T_1 = neq(bitsReg, UInt<1>("h0")) @[Uart.scala 108:22]
      when _T_1 : @[Uart.scala 108:31]
        cntReg <= BIT_CNT @[Uart.scala 109:12]
        node _shiftReg_T = shr(shiftReg, 1) @[Uart.scala 110:37]
        node _shiftReg_T_1 = cat(rxReg, _shiftReg_T) @[Cat.scala 31:58]
        shiftReg <= _shiftReg_T_1 @[Uart.scala 110:14]
        node _bitsReg_T = sub(bitsReg, UInt<1>("h1")) @[Uart.scala 111:24]
        node _bitsReg_T_1 = tail(_bitsReg_T, 1) @[Uart.scala 111:24]
        bitsReg <= _bitsReg_T_1 @[Uart.scala 111:13]
        node _T_2 = eq(bitsReg, UInt<1>("h1")) @[Uart.scala 113:18]
        when _T_2 : @[Uart.scala 113:27]
          valReg <= UInt<1>("h1") @[Uart.scala 114:14]
      else :
        node _T_3 = eq(rxReg, UInt<1>("h0")) @[Uart.scala 116:20]
        when _T_3 : @[Uart.scala 116:29]
          cntReg <= UInt<10>("h28b") @[Uart.scala 117:12]
          bitsReg <= UInt<4>("h8") @[Uart.scala 118:13]
    node _T_4 = and(valReg, io.channel.ready) @[Uart.scala 121:15]
    when _T_4 : @[Uart.scala 121:36]
      valReg <= UInt<1>("h0") @[Uart.scala 122:12]
    io.channel.bits <= shiftReg @[Uart.scala 125:19]
    io.channel.valid <= valReg @[Uart.scala 126:20]

  module UartTX :
    input clock : Clock
    input reset : Reset
    output io : { txd : UInt<1>, flip channel : { flip ready : UInt<1>, valid : UInt<1>, bits : UInt<8>}}

    node _BIT_CNT_T = sub(UInt<9>("h1b2"), UInt<1>("h1")) @[Uart.scala 51:40]
    node BIT_CNT = tail(_BIT_CNT_T, 1) @[Uart.scala 51:40]
    reg shiftReg : UInt, clock with :
      reset => (reset, UInt<11>("h7ff")) @[Uart.scala 53:25]
    reg cntReg : UInt<20>, clock with :
      reset => (reset, UInt<20>("h0")) @[Uart.scala 54:23]
    reg bitsReg : UInt<4>, clock with :
      reset => (reset, UInt<4>("h0")) @[Uart.scala 55:24]
    node _io_channel_ready_T = eq(cntReg, UInt<1>("h0")) @[Uart.scala 57:31]
    node _io_channel_ready_T_1 = eq(bitsReg, UInt<1>("h0")) @[Uart.scala 57:52]
    node _io_channel_ready_T_2 = and(_io_channel_ready_T, _io_channel_ready_T_1) @[Uart.scala 57:40]
    io.channel.ready <= _io_channel_ready_T_2 @[Uart.scala 57:20]
    node _io_txd_T = bits(shiftReg, 0, 0) @[Uart.scala 58:21]
    io.txd <= _io_txd_T @[Uart.scala 58:10]
    node _T = eq(cntReg, UInt<1>("h0")) @[Uart.scala 60:15]
    when _T : @[Uart.scala 60:24]
      cntReg <= BIT_CNT @[Uart.scala 62:12]
      node _T_1 = neq(bitsReg, UInt<1>("h0")) @[Uart.scala 63:18]
      when _T_1 : @[Uart.scala 63:27]
        node shift = shr(shiftReg, 1) @[Uart.scala 64:28]
        node _shiftReg_T = bits(shift, 9, 0) @[Uart.scala 65:33]
        node _shiftReg_T_1 = cat(UInt<1>("h1"), _shiftReg_T) @[Cat.scala 31:58]
        shiftReg <= _shiftReg_T_1 @[Uart.scala 65:16]
        node _bitsReg_T = sub(bitsReg, UInt<1>("h1")) @[Uart.scala 66:26]
        node _bitsReg_T_1 = tail(_bitsReg_T, 1) @[Uart.scala 66:26]
        bitsReg <= _bitsReg_T_1 @[Uart.scala 66:15]
      else :
        when io.channel.valid : @[Uart.scala 68:30]
          node _shiftReg_T_2 = cat(UInt<2>("h3"), io.channel.bits) @[Cat.scala 31:58]
          node _shiftReg_T_3 = cat(_shiftReg_T_2, UInt<1>("h0")) @[Cat.scala 31:58]
          shiftReg <= _shiftReg_T_3 @[Uart.scala 69:18]
          bitsReg <= UInt<4>("hb") @[Uart.scala 70:17]
        else :
          shiftReg <= UInt<11>("h7ff") @[Uart.scala 72:18]
    else :
      node _cntReg_T = sub(cntReg, UInt<1>("h1")) @[Uart.scala 77:22]
      node _cntReg_T_1 = tail(_cntReg_T, 1) @[Uart.scala 77:22]
      cntReg <= _cntReg_T_1 @[Uart.scala 77:12]

  module Buffer :
    input clock : Clock
    input reset : Reset
    output io : { flip in : { flip ready : UInt<1>, valid : UInt<1>, bits : UInt<8>}, out : { flip ready : UInt<1>, valid : UInt<1>, bits : UInt<8>}}

    reg stateReg : UInt<1>, clock with :
      reset => (reset, UInt<1>("h0")) @[Uart.scala 139:25]
    reg dataReg : UInt<8>, clock with :
      reset => (reset, UInt<8>("h0")) @[Uart.scala 140:24]
    node _io_in_ready_T = eq(stateReg, UInt<1>("h0")) @[Uart.scala 142:27]
    io.in.ready <= _io_in_ready_T @[Uart.scala 142:15]
    node _io_out_valid_T = eq(stateReg, UInt<1>("h1")) @[Uart.scala 143:28]
    io.out.valid <= _io_out_valid_T @[Uart.scala 143:16]
    node _T = eq(stateReg, UInt<1>("h0")) @[Uart.scala 145:17]
    when _T : @[Uart.scala 145:28]
      when io.in.valid : @[Uart.scala 146:23]
        dataReg <= io.in.bits @[Uart.scala 147:15]
        stateReg <= UInt<1>("h1") @[Uart.scala 148:16]
    else :
      when io.out.ready : @[Uart.scala 151:24]
        stateReg <= UInt<1>("h0") @[Uart.scala 152:16]
    io.out.bits <= dataReg @[Uart.scala 155:15]

  module BufferedUartTX :
    input clock : Clock
    input reset : Reset
    output io : { txd : UInt<1>, flip channel : { flip ready : UInt<1>, valid : UInt<1>, bits : UInt<8>}}

    inst tx of UartTX @[Uart.scala 166:18]
    tx.clock <= clock
    tx.reset <= reset
    inst buf of Buffer @[Uart.scala 167:19]
    buf.clock <= clock
    buf.reset <= reset
    buf.io.in.bits <= io.channel.bits @[Uart.scala 169:13]
    buf.io.in.valid <= io.channel.valid @[Uart.scala 169:13]
    io.channel.ready <= buf.io.in.ready @[Uart.scala 169:13]
    tx.io.channel.bits <= buf.io.out.bits @[Uart.scala 170:17]
    tx.io.channel.valid <= buf.io.out.valid @[Uart.scala 170:17]
    buf.io.out.ready <= tx.io.channel.ready @[Uart.scala 170:17]
    io.txd <= tx.io.txd @[Uart.scala 171:10]

  extmodule SOC_UartTx :
    input clk : Clock
    output txd : UInt<1>
    defname = SOC_UartTx

  extmodule SOC_UartRx :
    input clk : Clock
    input rxd : UInt<1>
    defname = SOC_UartRx

  module Top :
    input clock : Clock
    input reset : UInt<1>
    output io : { flip uart_rxd : UInt<1>, uart_txd : UInt<1>}

    inst boot of Boot @[Top.scala 18:20]
    boot.clock <= clock
    boot.reset <= reset
    inst controller of Controller @[Top.scala 19:26]
    controller.clock <= clock
    controller.reset <= reset
    inst dataPath of DataPath @[Top.scala 20:24]
    dataPath.clock <= clock
    dataPath.reset <= reset
    inst memory of Memory @[Top.scala 21:22]
    memory.clock <= clock
    memory.reset <= reset
    io.uart_txd <= UInt<1>("h1") @[Top.scala 43:17]
    inst uartRx of UartRX @[Top.scala 45:24]
    uartRx.clock <= clock
    uartRx.reset <= reset
    inst uartTx of BufferedUartTX @[Top.scala 46:24]
    uartTx.clock <= clock
    uartTx.reset <= reset
    inst soc_uartTx of SOC_UartTx @[Top.scala 48:28]
    soc_uartTx.txd is invalid
    soc_uartTx.clk is invalid
    inst soc_uartRx of SOC_UartRx @[Top.scala 49:28]
    soc_uartRx.rxd is invalid
    soc_uartRx.clk is invalid
    soc_uartTx.clk <= clock @[Top.scala 51:23]
    soc_uartRx.clk <= clock @[Top.scala 52:23]
    uartRx.io.rxd <= soc_uartTx.txd @[Top.scala 54:19]
    soc_uartRx.rxd <= uartTx.io.txd @[Top.scala 55:23]
    when boot.io.work : @[Top.scala 57:24]
      dataPath.io.uartRx.bits <= uartRx.io.channel.bits @[Top.scala 58:26]
      dataPath.io.uartRx.valid <= uartRx.io.channel.valid @[Top.scala 58:26]
      uartRx.io.channel.ready <= dataPath.io.uartRx.ready @[Top.scala 58:26]
      boot.io.uartRx.bits is invalid @[Top.scala 59:22]
      boot.io.uartRx.valid is invalid @[Top.scala 59:22]
      boot.io.uartRx.ready is invalid @[Top.scala 59:22]
      boot.io.uartRx.valid <= UInt<1>("h0") @[Top.scala 60:28]
    else :
      dataPath.io.uartRx.bits is invalid @[Top.scala 62:26]
      dataPath.io.uartRx.valid is invalid @[Top.scala 62:26]
      dataPath.io.uartRx.ready is invalid @[Top.scala 62:26]
      dataPath.io.uartRx.valid <= UInt<1>("h0") @[Top.scala 63:32]
      boot.io.uartRx.bits <= uartRx.io.channel.bits @[Top.scala 64:22]
      boot.io.uartRx.valid <= uartRx.io.channel.valid @[Top.scala 64:22]
      uartRx.io.channel.ready <= boot.io.uartRx.ready @[Top.scala 64:22]
    uartTx.io.channel.bits <= dataPath.io.uartTx.bits @[Top.scala 67:23]
    uartTx.io.channel.valid <= dataPath.io.uartTx.valid @[Top.scala 67:23]
    dataPath.io.uartTx.ready <= uartTx.io.channel.ready @[Top.scala 67:23]
    controller.io.end <= dataPath.io.end @[Top.scala 69:23]
    controller.io.in.psr <= dataPath.io.out.psr @[Top.scala 72:20]
    controller.io.in.ben <= dataPath.io.out.ben @[Top.scala 72:20]
    controller.io.in.ir <= dataPath.io.out.ir @[Top.scala 72:20]
    controller.io.in.r <= dataPath.io.out.r @[Top.scala 72:20]
    controller.io.in.int <= dataPath.io.out.int @[Top.scala 72:20]
    controller.io.in.sig <= dataPath.io.out.sig @[Top.scala 72:20]
    controller.io.work <= boot.io.work @[Top.scala 73:22]
    dataPath.io.signal.SET_PRIV <= controller.io.out.SET_PRIV @[Top.scala 75:22]
    dataPath.io.signal.R_W <= controller.io.out.R_W @[Top.scala 75:22]
    dataPath.io.signal.MIO_EN <= controller.io.out.MIO_EN @[Top.scala 75:22]
    dataPath.io.signal.ALUK <= controller.io.out.ALUK @[Top.scala 75:22]
    dataPath.io.signal.PSR_MUX <= controller.io.out.PSR_MUX @[Top.scala 75:22]
    dataPath.io.signal.VECTOR_MUX <= controller.io.out.VECTOR_MUX @[Top.scala 75:22]
    dataPath.io.signal.MAR_MUX <= controller.io.out.MAR_MUX @[Top.scala 75:22]
    dataPath.io.signal.SP_MUX <= controller.io.out.SP_MUX @[Top.scala 75:22]
    dataPath.io.signal.ADDR2_MUX <= controller.io.out.ADDR2_MUX @[Top.scala 75:22]
    dataPath.io.signal.ADDR1_MUX <= controller.io.out.ADDR1_MUX @[Top.scala 75:22]
    dataPath.io.signal.SR1_MUX <= controller.io.out.SR1_MUX @[Top.scala 75:22]
    dataPath.io.signal.DR_MUX <= controller.io.out.DR_MUX @[Top.scala 75:22]
    dataPath.io.signal.PC_MUX <= controller.io.out.PC_MUX @[Top.scala 75:22]
    dataPath.io.signal.GATE_SP <= controller.io.out.GATE_SP @[Top.scala 75:22]
    dataPath.io.signal.GATE_PSR <= controller.io.out.GATE_PSR @[Top.scala 75:22]
    dataPath.io.signal.GATE_PC1 <= controller.io.out.GATE_PC1 @[Top.scala 75:22]
    dataPath.io.signal.GATE_VECTOR <= controller.io.out.GATE_VECTOR @[Top.scala 75:22]
    dataPath.io.signal.GATE_MARMUX <= controller.io.out.GATE_MARMUX @[Top.scala 75:22]
    dataPath.io.signal.GATE_ALU <= controller.io.out.GATE_ALU @[Top.scala 75:22]
    dataPath.io.signal.GATE_MDR <= controller.io.out.GATE_MDR @[Top.scala 75:22]
    dataPath.io.signal.GATE_PC <= controller.io.out.GATE_PC @[Top.scala 75:22]
    dataPath.io.signal.LD_VECTOR <= controller.io.out.LD_VECTOR @[Top.scala 75:22]
    dataPath.io.signal.LD_SAVEDUSP <= controller.io.out.LD_SAVEDUSP @[Top.scala 75:22]
    dataPath.io.signal.LD_SAVEDSSP <= controller.io.out.LD_SAVEDSSP @[Top.scala 75:22]
    dataPath.io.signal.LD_PRIV <= controller.io.out.LD_PRIV @[Top.scala 75:22]
    dataPath.io.signal.LD_PC <= controller.io.out.LD_PC @[Top.scala 75:22]
    dataPath.io.signal.LD_CC <= controller.io.out.LD_CC @[Top.scala 75:22]
    dataPath.io.signal.LD_REG <= controller.io.out.LD_REG @[Top.scala 75:22]
    dataPath.io.signal.LD_BEN <= controller.io.out.LD_BEN @[Top.scala 75:22]
    dataPath.io.signal.LD_IR <= controller.io.out.LD_IR @[Top.scala 75:22]
    dataPath.io.signal.LD_MDR <= controller.io.out.LD_MDR @[Top.scala 75:22]
    dataPath.io.signal.LD_MAR <= controller.io.out.LD_MAR @[Top.scala 75:22]
    dataPath.io.initPC.bits <= boot.io.initPC.bits @[Top.scala 76:22]
    dataPath.io.initPC.valid <= boot.io.initPC.valid @[Top.scala 76:22]
    memory.io.mio_en <= dataPath.io.mem.mio_en @[Top.scala 78:13]
    dataPath.io.mem.R <= memory.io.R @[Top.scala 78:13]
    memory.io.wen <= dataPath.io.mem.wen @[Top.scala 78:13]
    memory.io.wdata <= dataPath.io.mem.wdata @[Top.scala 78:13]
    memory.io.waddr <= dataPath.io.mem.waddr @[Top.scala 78:13]
    dataPath.io.mem.rdata <= memory.io.rdata @[Top.scala 78:13]
    memory.io.raddr <= dataPath.io.mem.raddr @[Top.scala 78:13]
    node _memory_io_waddr_T = mux(boot.io.work, dataPath.io.mem.waddr, boot.io.initMem.waddr) @[Top.scala 79:25]
    memory.io.waddr <= _memory_io_waddr_T @[Top.scala 79:19]
    node _memory_io_wdata_T = mux(boot.io.work, dataPath.io.mem.wdata, boot.io.initMem.wdata) @[Top.scala 80:25]
    memory.io.wdata <= _memory_io_wdata_T @[Top.scala 80:19]
    node _memory_io_wen_T = mux(boot.io.work, dataPath.io.mem.wen, boot.io.initMem.wen) @[Top.scala 81:23]
    memory.io.wen <= _memory_io_wen_T @[Top.scala 81:17]
    boot.io.initMem.rdata is invalid @[Top.scala 83:25]
    boot.io.initMem.R is invalid @[Top.scala 84:21]

