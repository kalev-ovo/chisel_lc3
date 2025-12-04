// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VTop__Syms.h"


//======================

void VTop::traceChg(VerilatedVcd* vcdp, void* userthis, uint32_t code) {
    // Callback from vcd->dump()
    VTop* t = (VTop*)userthis;
    VTop__Syms* __restrict vlSymsp = t->__VlSymsp;  // Setup global symbol table
    if (vlSymsp->getClearActivity()) {
        t->traceChgThis(vlSymsp, vcdp, code);
    }
}

//======================


void VTop::traceChgThis(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    // Body
    {
        if (VL_UNLIKELY((1U & (vlTOPp->__Vm_traceActivity 
                               | (vlTOPp->__Vm_traceActivity 
                                  >> 1U))))) {
            vlTOPp->traceChgThis__2(vlSymsp, vcdp, code);
        }
        if (VL_UNLIKELY((2U & vlTOPp->__Vm_traceActivity))) {
            vlTOPp->traceChgThis__3(vlSymsp, vcdp, code);
        }
        vlTOPp->traceChgThis__4(vlSymsp, vcdp, code);
    }
    // Final
    vlTOPp->__Vm_traceActivity = 0U;
}

void VTop::traceChgThis__2(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    // Body
    {
        vcdp->chgBit(c+1,(vlTOPp->Top__DOT__boot_io_uartRx_valid));
        vcdp->chgBit(c+9,(vlTOPp->Top__DOT__boot_io_initPC_valid));
        vcdp->chgBus(c+17,(vlTOPp->Top__DOT__boot_io_initPC_bits),16);
        vcdp->chgBit(c+25,(((1U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                            & (IData)(vlTOPp->Top__DOT__boot__DOT__fullValid))));
        vcdp->chgBit(c+33,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                          >> 0x26U)))));
        vcdp->chgBit(c+41,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                          >> 0x25U)))));
        vcdp->chgBit(c+49,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                          >> 0x24U)))));
        vcdp->chgBit(c+57,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                          >> 0x23U)))));
        vcdp->chgBit(c+65,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                          >> 0x22U)))));
        vcdp->chgBit(c+73,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                          >> 0x21U)))));
        vcdp->chgBit(c+81,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                          >> 0x20U)))));
        vcdp->chgBit(c+89,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                          >> 0x1fU)))));
        vcdp->chgBit(c+97,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                          >> 0x1eU)))));
        vcdp->chgBit(c+105,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x1dU)))));
        vcdp->chgBit(c+113,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x1cU)))));
        vcdp->chgBit(c+121,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x1bU)))));
        vcdp->chgBit(c+129,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x1aU)))));
        vcdp->chgBit(c+137,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x19U)))));
        vcdp->chgBit(c+145,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x18U)))));
        vcdp->chgBit(c+153,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x17U)))));
        vcdp->chgBit(c+161,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x16U)))));
        vcdp->chgBit(c+169,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x15U)))));
        vcdp->chgBit(c+177,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x14U)))));
        vcdp->chgBus(c+185,((3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x12U)))),2);
        vcdp->chgBus(c+193,((3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x10U)))),2);
        vcdp->chgBus(c+201,((3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0xeU)))),2);
        vcdp->chgBit(c+209,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0xdU)))));
        vcdp->chgBus(c+217,((3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0xbU)))),2);
        vcdp->chgBus(c+225,((3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 9U)))),2);
        vcdp->chgBit(c+233,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 8U)))));
        vcdp->chgBus(c+241,((3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 6U)))),2);
        vcdp->chgBit(c+249,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 5U)))));
        vcdp->chgBus(c+257,((3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 3U)))),2);
        vcdp->chgBit(c+265,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 2U)))));
        vcdp->chgBit(c+273,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 1U)))));
        vcdp->chgBit(c+281,((1U & (IData)(vlTOPp->Top__DOT__controller__DOT___GEN_116))));
        vcdp->chgBit(c+289,((1U & ((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 2U)) 
                                   & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                              >> 1U))))));
        vcdp->chgBit(c+297,((1U & ((2U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State))
                                    ? ((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                >> 2U)) 
                                       & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                  >> 1U)))
                                    : ((1U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                                       & (IData)(vlTOPp->Top__DOT__boot__DOT__fullValid))))));
        vcdp->chgBit(c+305,(vlTOPp->Top__DOT__boot__DOT__timeOut));
        vcdp->chgBit(c+313,(vlTOPp->Top__DOT__boot__DOT__fullValid));
        vcdp->chgBus(c+321,(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data),16);
        vcdp->chgBus(c+329,(vlTOPp->Top__DOT__dataPath__DOT__alu_io_inb),16);
        vcdp->chgBus(c+337,((0xffffU & ((0U == (3U 
                                                & (IData)(
                                                          (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                           >> 3U))))
                                         ? ((IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data) 
                                            + (IData)(vlTOPp->Top__DOT__dataPath__DOT__alu_io_inb))
                                         : ((1U == 
                                             (3U & (IData)(
                                                           (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                            >> 3U))))
                                             ? ((IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data) 
                                                & (IData)(vlTOPp->Top__DOT__dataPath__DOT__alu_io_inb))
                                             : ((2U 
                                                 == 
                                                 (3U 
                                                  & (IData)(
                                                            (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                             >> 3U))))
                                                 ? 
                                                (~ (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data))
                                                 : (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data)))))),16);
        vcdp->chgBus(c+345,(vlTOPp->Top__DOT__dataPath__DOT___DRMUX_T_7),3);
        vcdp->chgBus(c+353,(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8),3);
        vcdp->chgBus(c+361,((0xffffU & vlTOPp->Top__DOT__dataPath__DOT___GEN_11)),16);
        vcdp->chgBit(c+369,((((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                       >> 2U)) & (~ (IData)(
                                                            (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                             >> 1U)))) 
                             & (0xfe00U == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)))));
        vcdp->chgBit(c+377,((((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                       >> 2U)) & (~ (IData)(
                                                            (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                             >> 1U)))) 
                             & ((0xfe00U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                                & (0xfe02U == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR))))));
        vcdp->chgBit(c+385,((((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                       >> 2U)) & (~ (IData)(
                                                            (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                             >> 1U)))) 
                             & ((0xfe00U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                                & ((0xfe02U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                                   & (0xfe04U == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)))))));
        vcdp->chgBit(c+393,(vlTOPp->Top__DOT__dataPath__DOT__iomap_io_r_mem));
        vcdp->chgBit(c+401,(((~ ((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                          >> 2U)) & 
                                 (~ (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                             >> 1U))))) 
                             & (((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                          >> 2U)) & (IData)(
                                                            (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                             >> 1U))) 
                                & (0xfe00U == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR))))));
        vcdp->chgBit(c+409,(((~ ((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                          >> 2U)) & 
                                 (~ (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                             >> 1U))))) 
                             & (((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                          >> 2U)) & (IData)(
                                                            (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                             >> 1U))) 
                                & ((0xfe00U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                                   & (0xfe04U == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)))))));
        vcdp->chgBit(c+417,(vlTOPp->Top__DOT__dataPath__DOT__iomap_io_w_ddr));
        vcdp->chgBus(c+425,(((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0xdU)))
                              ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data)
                              : (IData)(vlTOPp->Top__DOT__dataPath__DOT__PC))),16);
        vcdp->chgBus(c+433,(((3U == (3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                   >> 0xbU))))
                              ? ((((0x400U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                    ? 0x1fU : 0U) << 0xbU) 
                                 | (0x7ffU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                              : ((2U == (3U & (IData)(
                                                      (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                       >> 0xbU))))
                                  ? ((((0x100U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                        ? 0x7fU : 0U) 
                                      << 9U) | (0x1ffU 
                                                & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                  : ((1U == (3U & (IData)(
                                                          (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                           >> 0xbU))))
                                      ? ((((0x20U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                            ? 0x3ffU
                                            : 0U) << 6U) 
                                         | (0x3fU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                      : 0U)))),16);
        vcdp->chgBus(c+441,(vlTOPp->Top__DOT__dataPath__DOT__addrOut),16);
        vcdp->chgBus(c+449,(((2U == (3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                   >> 9U))))
                              ? 7U : ((1U == (3U & (IData)(
                                                           (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                            >> 9U))))
                                       ? 5U : 6U))),16);
        vcdp->chgBus(c+457,(((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 8U)))
                              ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__addrOut)
                              : (0xffU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))),16);
        vcdp->chgBus(c+465,(vlTOPp->Top__DOT__dataPath__DOT___DRMUX_T_7),16);
        vcdp->chgBus(c+473,(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8),16);
    }
}

void VTop::traceChgThis__3(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    // Body
    {
        vcdp->chgBus(c+481,(vlTOPp->Top__DOT__uartRx__DOT__shiftReg),8);
        vcdp->chgBit(c+489,((2U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State))));
        vcdp->chgBus(c+497,(vlTOPp->Top__DOT__boot__DOT__memAddr),16);
        vcdp->chgBus(c+505,((((IData)(vlTOPp->Top__DOT__boot__DOT__firstData) 
                              << 8U) | (IData)(vlTOPp->Top__DOT__uartRx__DOT__shiftReg))),16);
        vcdp->chgBit(c+513,(vlTOPp->Top__DOT__memory__DOT__io_R_REG));
        vcdp->chgBus(c+521,((0xfU & ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                     >> 0xcU))),4);
        vcdp->chgBit(c+529,(vlTOPp->Top__DOT__dataPath__DOT__BEN));
        vcdp->chgBus(c+537,(vlTOPp->Top__DOT__controller__DOT__state),6);
        vcdp->chgBit(c+545,(vlTOPp->Top__DOT__dataPath__DOT__END));
        vcdp->chgBus(c+553,(vlTOPp->Top__DOT__dataPath__DOT__MAR),16);
        vcdp->chgBus(c+561,(vlTOPp->Top__DOT__memory__DOT__mem_rdata),16);
        vcdp->chgBus(c+569,(vlTOPp->Top__DOT__dataPath__DOT__MDR),16);
        vcdp->chgBit(c+577,((1U & (~ ((IData)(vlTOPp->Top__DOT__dataPath__DOT__KBSR) 
                                      >> 0xfU)))));
        vcdp->chgBit(c+585,(((2U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                             & (IData)(vlTOPp->Top__DOT__uartRx__DOT__valReg))));
        vcdp->chgBit(c+593,((1U & (~ (IData)(vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg)))));
        vcdp->chgBit(c+601,(vlTOPp->Top__DOT__dataPath__DOT__io_uartTx_valid_REG));
        vcdp->chgBus(c+609,((0xffU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__DDR))),8);
        vcdp->chgBus(c+617,(((2U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State))
                              ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)
                              : (IData)(vlTOPp->Top__DOT__boot__DOT__memAddr))),16);
        vcdp->chgBus(c+625,(((2U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State))
                              ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__MDR)
                              : (((IData)(vlTOPp->Top__DOT__boot__DOT__firstData) 
                                  << 8U) | (IData)(vlTOPp->Top__DOT__uartRx__DOT__shiftReg)))),16);
        vcdp->chgBit(c+633,(vlTOPp->Top__DOT__soc_uartTx_txd));
        vcdp->chgBit(c+641,((1U & ((2U != (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                                   | (~ ((IData)(vlTOPp->Top__DOT__dataPath__DOT__KBSR) 
                                         >> 0xfU))))));
        vcdp->chgBit(c+649,(vlTOPp->Top__DOT__uartRx__DOT__valReg));
        vcdp->chgBit(c+657,((1U & (IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__shiftReg))));
        vcdp->chgBus(c+665,(vlTOPp->Top__DOT__boot__DOT__timeCount),13);
        vcdp->chgBit(c+673,(vlTOPp->Top__DOT__boot__DOT__inTransStart));
        vcdp->chgBit(c+681,(vlTOPp->Top__DOT__boot__DOT__second));
        vcdp->chgBus(c+689,(vlTOPp->Top__DOT__boot__DOT__firstData),8);
        vcdp->chgBus(c+697,(vlTOPp->Top__DOT__boot__DOT__lc3State),2);
        vcdp->chgBus(c+705,((7U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))),3);
        vcdp->chgBus(c+713,(((7U == (7U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                              ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_7)
                              : ((6U == (7U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                  ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_6)
                                  : ((5U == (7U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                      ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_5)
                                      : ((4U == (7U 
                                                 & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                          ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_4)
                                          : ((3U == 
                                              (7U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                              ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_3)
                                              : ((2U 
                                                  == 
                                                  (7U 
                                                   & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                  ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_2)
                                                  : 
                                                 ((1U 
                                                   == 
                                                   (7U 
                                                    & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                   ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_1)
                                                   : (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_0))))))))),16);
        vcdp->chgQuad(c+721,(vlTOPp->Top__DOT__dataPath__DOT__time_),64);
        vcdp->chgBus(c+737,(vlTOPp->Top__DOT__dataPath__DOT__PC),16);
        vcdp->chgBus(c+745,(vlTOPp->Top__DOT__dataPath__DOT__RESET_PC),16);
        vcdp->chgBus(c+753,(vlTOPp->Top__DOT__dataPath__DOT__IR),16);
        vcdp->chgBus(c+761,(vlTOPp->Top__DOT__dataPath__DOT__KBDR),16);
        vcdp->chgBus(c+769,(vlTOPp->Top__DOT__dataPath__DOT__KBSR),16);
        vcdp->chgBus(c+777,(vlTOPp->Top__DOT__dataPath__DOT__DDR),16);
        vcdp->chgBus(c+785,(vlTOPp->Top__DOT__dataPath__DOT__DSR),16);
        vcdp->chgBit(c+793,(vlTOPp->Top__DOT__dataPath__DOT__N));
        vcdp->chgBit(c+801,(vlTOPp->Top__DOT__dataPath__DOT__P));
        vcdp->chgBit(c+809,(vlTOPp->Top__DOT__dataPath__DOT__Z));
        vcdp->chgBit(c+817,((1U & ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                   >> 4U))));
        vcdp->chgBus(c+825,(((((0x10U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                ? 0x7ffU : 0U) << 5U) 
                             | (0x1fU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))),16);
        vcdp->chgBit(c+833,((1U & ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                   >> 5U))));
        vcdp->chgBus(c+841,(((((0x20U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                ? 0x3ffU : 0U) << 6U) 
                             | (0x3fU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))),16);
        vcdp->chgBit(c+849,((1U & ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                   >> 8U))));
        vcdp->chgBus(c+857,(((((0x100U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                ? 0x7fU : 0U) << 9U) 
                             | (0x1ffU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))),16);
        vcdp->chgBit(c+865,((1U & ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                   >> 0xaU))));
        vcdp->chgBus(c+873,(((((0x400U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                ? 0x1fU : 0U) << 0xbU) 
                             | (0x7ffU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))),16);
        vcdp->chgBus(c+881,((0xffU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))),16);
        vcdp->chgBus(c+889,(vlTOPp->Top__DOT__dataPath__DOT__PRE_IR),16);
        vcdp->chgBus(c+897,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_0),16);
        vcdp->chgBus(c+905,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_1),16);
        vcdp->chgBus(c+913,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_2),16);
        vcdp->chgBus(c+921,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_3),16);
        vcdp->chgBus(c+929,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_4),16);
        vcdp->chgBus(c+937,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_5),16);
        vcdp->chgBus(c+945,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_6),16);
        vcdp->chgBus(c+953,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_7),16);
        vcdp->chgBit(c+961,(vlTOPp->Top__DOT__uartRx__DOT__rxReg_REG));
        vcdp->chgBit(c+969,(vlTOPp->Top__DOT__uartRx__DOT__rxReg));
        vcdp->chgBus(c+977,(vlTOPp->Top__DOT__uartRx__DOT__cntReg),20);
        vcdp->chgBus(c+985,(vlTOPp->Top__DOT__uartRx__DOT__bitsReg),4);
        vcdp->chgBit(c+993,(((0U == vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__cntReg) 
                             & (0U == (IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__bitsReg)))));
        vcdp->chgBit(c+1001,(vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg));
        vcdp->chgBus(c+1009,(vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__dataReg),8);
        vcdp->chgBus(c+1017,(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__shiftReg),11);
        vcdp->chgBus(c+1025,(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__cntReg),20);
        vcdp->chgBus(c+1033,(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__bitsReg),4);
        vcdp->chgBus(c+1041,((0x3ffU & ((IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__shiftReg) 
                                        >> 1U))),10);
    }
}

void VTop::traceChgThis__4(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    // Body
    {
        vcdp->chgBit(c+1049,(vlTOPp->clock));
        vcdp->chgBit(c+1057,(vlTOPp->reset));
        vcdp->chgBit(c+1065,(vlTOPp->io_uart_rxd));
        vcdp->chgBit(c+1073,(vlTOPp->io_uart_txd));
    }
}
