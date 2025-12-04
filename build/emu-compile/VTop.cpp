// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTop.h for the primary calling header

#include "VTop.h"
#include "VTop__Syms.h"

#include "verilated_dpi.h"

//==========

VL_CTOR_IMP(VTop) {
    VTop__Syms* __restrict vlSymsp = __VlSymsp = new VTop__Syms(this, name());
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    VL_CELL(__PVT____024unit, VTop___024unit);
    // Reset internal values
    
    // Reset structure values
    _ctor_var_reset();
}

void VTop::__Vconfigure(VTop__Syms* vlSymsp, bool first) {
    if (0 && first) {}  // Prevent unused
    this->__VlSymsp = vlSymsp;
}

VTop::~VTop() {
    delete __VlSymsp; __VlSymsp=NULL;
}

void VTop::eval() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VTop::eval\n"); );
    VTop__Syms* __restrict vlSymsp = this->__VlSymsp;  // Setup global symbol table
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
#ifdef VL_DEBUG
    // Debug assertions
    _eval_debug_assertions();
#endif  // VL_DEBUG
    // Initialize
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) _eval_initial_loop(vlSymsp);
    // Evaluate till stable
    int __VclockLoop = 0;
    QData __Vchange = 1;
    do {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Clock loop\n"););
        vlSymsp->__Vm_activity = true;
        _eval(vlSymsp);
        if (VL_UNLIKELY(++__VclockLoop > 100)) {
            // About to fail, so enable debug to see what's not settling.
            // Note you must run make with OPT=-DVL_DEBUG for debug prints.
            int __Vsaved_debug = Verilated::debug();
            Verilated::debug(1);
            __Vchange = _change_request(vlSymsp);
            Verilated::debug(__Vsaved_debug);
            VL_FATAL_MT("build/TopMain.v", 1498, "",
                "Verilated model didn't converge\n"
                "- See DIDNOTCONVERGE in the Verilator manual");
        } else {
            __Vchange = _change_request(vlSymsp);
        }
    } while (VL_UNLIKELY(__Vchange));
}

void VTop::_eval_initial_loop(VTop__Syms* __restrict vlSymsp) {
    vlSymsp->__Vm_didInit = true;
    _eval_initial(vlSymsp);
    vlSymsp->__Vm_activity = true;
    // Evaluate till stable
    int __VclockLoop = 0;
    QData __Vchange = 1;
    do {
        _eval_settle(vlSymsp);
        _eval(vlSymsp);
        if (VL_UNLIKELY(++__VclockLoop > 100)) {
            // About to fail, so enable debug to see what's not settling.
            // Note you must run make with OPT=-DVL_DEBUG for debug prints.
            int __Vsaved_debug = Verilated::debug();
            Verilated::debug(1);
            __Vchange = _change_request(vlSymsp);
            Verilated::debug(__Vsaved_debug);
            VL_FATAL_MT("build/TopMain.v", 1498, "",
                "Verilated model didn't DC converge\n"
                "- See DIDNOTCONVERGE in the Verilator manual");
        } else {
            __Vchange = _change_request(vlSymsp);
        }
    } while (VL_UNLIKELY(__Vchange));
}

void VTop::_initial__TOP__1(VTop__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop::_initial__TOP__1\n"); );
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlTOPp->io_uart_txd = 1U;
}

VL_INLINE_OPT void VTop::_sequent__TOP__2(VTop__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop::_sequent__TOP__2\n"); );
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Variables
    CData/*0:0*/ __Vtask_soc_uartTx_helper__1__txd;
    CData/*0:0*/ __Vdly__Top__DOT__boot__DOT__second;
    CData/*1:0*/ __Vdly__Top__DOT__boot__DOT__lc3State;
    CData/*5:0*/ __Vdly__Top__DOT__controller__DOT__state;
    CData/*3:0*/ __Vdly__Top__DOT__uartRx__DOT__bitsReg;
    CData/*0:0*/ __Vdly__Top__DOT__uartRx__DOT__valReg;
    CData/*3:0*/ __Vdly__Top__DOT__uartTx__DOT__tx__DOT__bitsReg;
    SData/*15:0*/ __Vtask_ram_helper__0__rdata;
    SData/*15:0*/ __Vdly__Top__DOT__dataPath__DOT__MDR;
    IData/*19:0*/ __Vdly__Top__DOT__uartRx__DOT__cntReg;
    // Body
    vlSymsp->TOP____024unit.__Vdpiimwrap_soc_uartTx_helper_TOP____024unit(__Vtask_soc_uartTx_helper__1__txd);
    vlTOPp->Top__DOT__soc_uartTx_txd = __Vtask_soc_uartTx_helper__1__txd;
    __Vdly__Top__DOT__boot__DOT__second = vlTOPp->Top__DOT__boot__DOT__second;
    __Vdly__Top__DOT__uartRx__DOT__cntReg = vlTOPp->Top__DOT__uartRx__DOT__cntReg;
    __Vdly__Top__DOT__uartRx__DOT__bitsReg = vlTOPp->Top__DOT__uartRx__DOT__bitsReg;
    __Vdly__Top__DOT__uartRx__DOT__valReg = vlTOPp->Top__DOT__uartRx__DOT__valReg;
    __Vdly__Top__DOT__uartTx__DOT__tx__DOT__bitsReg 
        = vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__bitsReg;
    vlSymsp->TOP____024unit.__Vdpiimwrap_soc_uartRx_helper_TOP____024unit(
                                                                          (1U 
                                                                           & (IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__shiftReg)));
    __Vdly__Top__DOT__boot__DOT__lc3State = vlTOPp->Top__DOT__boot__DOT__lc3State;
    __Vdly__Top__DOT__dataPath__DOT__MDR = vlTOPp->Top__DOT__dataPath__DOT__MDR;
    vlSymsp->TOP____024unit.__Vdpiimwrap_ram_helper_TOP____024unit(vlTOPp->Top__DOT__dataPath__DOT__MAR, __Vtask_ram_helper__0__rdata, 
                                                                   ((2U 
                                                                     == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State))
                                                                     ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)
                                                                     : (IData)(vlTOPp->Top__DOT__boot__DOT__memAddr)), 
                                                                   ((2U 
                                                                     == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State))
                                                                     ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__MDR)
                                                                     : 
                                                                    (((IData)(vlTOPp->Top__DOT__boot__DOT__firstData) 
                                                                      << 8U) 
                                                                     | (IData)(vlTOPp->Top__DOT__uartRx__DOT__shiftReg))), 
                                                                   (1U 
                                                                    & ((2U 
                                                                        == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State))
                                                                        ? 
                                                                       ((IData)(
                                                                                (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                                >> 2U)) 
                                                                        & (IData)(
                                                                                (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                                >> 1U)))
                                                                        : 
                                                                       ((1U 
                                                                         == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                                                                        & (IData)(vlTOPp->Top__DOT__boot__DOT__fullValid)))));
    vlTOPp->Top__DOT__memory__DOT__mem_rdata = __Vtask_ram_helper__0__rdata;
    if (VL_UNLIKELY(((IData)(vlTOPp->Top__DOT__boot__DOT__fullValid) 
                     & (~ (IData)(vlTOPp->reset))))) {
        VL_FWRITEF(0x80000002U,"fullValid: %x\n",16,
                   (((IData)(vlTOPp->Top__DOT__boot__DOT__firstData) 
                     << 8U) | (IData)(vlTOPp->Top__DOT__uartRx__DOT__shiftReg)));
    }
    if (VL_UNLIKELY((((1U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                      & (IData)(vlTOPp->Top__DOT__boot__DOT__timeOut)) 
                     & (~ (IData)(vlTOPp->reset))))) {
        VL_FWRITEF(0x80000002U,"Mem init finished, LC3 start work\n");
    }
    __Vdly__Top__DOT__controller__DOT__state = vlTOPp->Top__DOT__controller__DOT__state;
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__RESET_PC = 0x3000U;
    } else {
        if (vlTOPp->Top__DOT__boot_io_initPC_valid) {
            vlTOPp->Top__DOT__dataPath__DOT__RESET_PC 
                = vlTOPp->Top__DOT__boot_io_initPC_bits;
        }
    }
    vlTOPp->Top__DOT__boot__DOT__inTransStart = ((~ (IData)(vlTOPp->reset)) 
                                                 & ((IData)(vlTOPp->Top__DOT__boot__DOT__inTransStart) 
                                                    | (IData)(vlTOPp->Top__DOT__boot_io_uartRx_valid)));
    vlTOPp->Top__DOT__boot__DOT__timeCount = ((IData)(vlTOPp->reset)
                                               ? 0U
                                               : ((IData)(vlTOPp->Top__DOT__boot_io_uartRx_valid)
                                                   ? 0U
                                                   : (IData)(vlTOPp->Top__DOT__boot__DOT___timeCount_T_1)));
    if (vlTOPp->reset) {
        __Vdly__Top__DOT__boot__DOT__second = 0U;
    } else {
        if (vlTOPp->Top__DOT__boot_io_uartRx_valid) {
            __Vdly__Top__DOT__boot__DOT__second = (1U 
                                                   & (~ (IData)(vlTOPp->Top__DOT__boot__DOT__second)));
        }
    }
    vlTOPp->Top__DOT__memory__DOT__io_R_REG = (1U & (IData)(
                                                            (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                             >> 2U)));
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__PC = 0x3000U;
    } else {
        if ((1U & ((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                            >> 0x20U)) | (VL_ULL(0) 
                                          == vlTOPp->Top__DOT__dataPath__DOT__time_)))) {
            vlTOPp->Top__DOT__dataPath__DOT__PC = (0xffffU 
                                                   & ((2U 
                                                       == 
                                                       (3U 
                                                        & (IData)(
                                                                  (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                   >> 0x12U))))
                                                       ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__addrOut)
                                                       : 
                                                      ((1U 
                                                        == 
                                                        (3U 
                                                         & (IData)(
                                                                   (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                    >> 0x12U))))
                                                        ? vlTOPp->Top__DOT__dataPath__DOT___GEN_11
                                                        : (IData)(vlTOPp->Top__DOT__dataPath__DOT___PCMUX_T_5))));
        } else {
            if (vlTOPp->Top__DOT__boot_io_initPC_valid) {
                vlTOPp->Top__DOT__dataPath__DOT__PC 
                    = vlTOPp->Top__DOT__boot_io_initPC_bits;
            }
        }
    }
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_2 = 0U;
    } else {
        if ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                           >> 0x22U)))) {
            if ((2U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___DRMUX_T_7))) {
                vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_2 
                    = (0xffffU & vlTOPp->Top__DOT__dataPath__DOT___GEN_11);
            }
        }
    }
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_1 = 0U;
    } else {
        if ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                           >> 0x22U)))) {
            if ((1U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___DRMUX_T_7))) {
                vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_1 
                    = (0xffffU & vlTOPp->Top__DOT__dataPath__DOT___GEN_11);
            }
        }
    }
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_0 = 0U;
    } else {
        if ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                           >> 0x22U)))) {
            if ((0U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___DRMUX_T_7))) {
                vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_0 
                    = (0xffffU & vlTOPp->Top__DOT__dataPath__DOT___GEN_11);
            }
        }
    }
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_7 = 0U;
    } else {
        if ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                           >> 0x22U)))) {
            if ((7U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___DRMUX_T_7))) {
                vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_7 
                    = (0xffffU & vlTOPp->Top__DOT__dataPath__DOT___GEN_11);
            }
        }
    }
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_6 = 0U;
    } else {
        if ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                           >> 0x22U)))) {
            if ((6U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___DRMUX_T_7))) {
                vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_6 
                    = (0xffffU & vlTOPp->Top__DOT__dataPath__DOT___GEN_11);
            }
        }
    }
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_3 = 0U;
    } else {
        if ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                           >> 0x22U)))) {
            if ((3U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___DRMUX_T_7))) {
                vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_3 
                    = (0xffffU & vlTOPp->Top__DOT__dataPath__DOT___GEN_11);
            }
        }
    }
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_4 = 0U;
    } else {
        if ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                           >> 0x22U)))) {
            if ((4U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___DRMUX_T_7))) {
                vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_4 
                    = (0xffffU & vlTOPp->Top__DOT__dataPath__DOT___GEN_11);
            }
        }
    }
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_5 = 0U;
    } else {
        if ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                           >> 0x22U)))) {
            if ((5U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___DRMUX_T_7))) {
                vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_5 
                    = (0xffffU & vlTOPp->Top__DOT__dataPath__DOT___GEN_11);
            }
        }
    }
    if (vlTOPp->reset) {
        __Vdly__Top__DOT__dataPath__DOT__MDR = 0U;
    } else {
        if ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                           >> 0x25U)))) {
            __Vdly__Top__DOT__dataPath__DOT__MDR = 
                (0xffffU & ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 2U)))
                             ? ((((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 2U)) 
                                  & (~ (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                >> 1U)))) 
                                 & (0xfe00U == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)))
                                 ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__KBSR)
                                 : ((((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                               >> 2U)) 
                                      & (~ (IData)(
                                                   (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                    >> 1U)))) 
                                     & ((0xfe00U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                                        & (0xfe02U 
                                           == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR))))
                                     ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__KBDR)
                                     : ((((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                   >> 2U)) 
                                          & (~ (IData)(
                                                       (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                        >> 1U)))) 
                                         & ((0xfe00U 
                                             != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                                            & ((0xfe02U 
                                                != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                                               & (0xfe04U 
                                                  == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)))))
                                         ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__DSR)
                                         : ((IData)(vlTOPp->Top__DOT__dataPath__DOT__iomap_io_r_mem)
                                             ? (IData)(vlTOPp->Top__DOT__memory__DOT__mem_rdata)
                                             : (IData)(vlTOPp->Top__DOT__dataPath__DOT__iomap_io_r_mem)))))
                             : vlTOPp->Top__DOT__dataPath__DOT___GEN_11));
        }
    }
    if (vlTOPp->reset) {
        __Vdly__Top__DOT__controller__DOT__state = 0U;
    } else {
        if (((2U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
             & (~ (IData)(vlTOPp->Top__DOT__dataPath__DOT__END)))) {
            __Vdly__Top__DOT__controller__DOT__state 
                = ((0U == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                    ? ((IData)(vlTOPp->Top__DOT__dataPath__DOT__BEN)
                        ? 0x16U : 0x12U) : ((1U == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                             ? 0x12U
                                             : (IData)(vlTOPp->Top__DOT__controller__DOT___GEN_49)));
        }
    }
    vlTOPp->Top__DOT__boot__DOT__second = __Vdly__Top__DOT__boot__DOT__second;
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__shiftReg = 0x7ffU;
    } else {
        if ((0U == vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__cntReg)) {
            vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__shiftReg 
                = ((0U != (IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__bitsReg))
                    ? (IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT___shiftReg_T_1)
                    : ((IData)(vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg)
                        ? (0x600U | ((IData)(vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__dataReg) 
                                     << 1U)) : 0x7ffU));
        }
    }
    if (vlTOPp->reset) {
        __Vdly__Top__DOT__uartTx__DOT__tx__DOT__bitsReg = 0U;
    } else {
        if ((0U == vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__cntReg)) {
            if ((0U != (IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__bitsReg))) {
                __Vdly__Top__DOT__uartTx__DOT__tx__DOT__bitsReg 
                    = vlTOPp->Top__DOT__uartTx__DOT__tx__DOT___bitsReg_T_1;
            } else {
                if (vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg) {
                    __Vdly__Top__DOT__uartTx__DOT__tx__DOT__bitsReg = 0xbU;
                }
            }
        }
    }
    if (((1U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
         & (IData)(vlTOPp->Top__DOT__boot__DOT__fullValid))) {
        vlTOPp->Top__DOT__boot__DOT__memAddr = vlTOPp->Top__DOT__boot__DOT___memAddr_T_1;
    } else {
        if (((0U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
             & (IData)(vlTOPp->Top__DOT__boot__DOT__fullValid))) {
            vlTOPp->Top__DOT__boot__DOT__memAddr = 
                (((IData)(vlTOPp->Top__DOT__boot__DOT__firstData) 
                  << 8U) | (IData)(vlTOPp->Top__DOT__uartRx__DOT__shiftReg));
        }
    }
    if (vlTOPp->reset) {
        __Vdly__Top__DOT__boot__DOT__lc3State = 0U;
    } else {
        if (((IData)(vlTOPp->Top__DOT__boot__DOT___T_5) 
             & (IData)(vlTOPp->Top__DOT__boot__DOT__timeOut))) {
            __Vdly__Top__DOT__boot__DOT__lc3State = 2U;
        } else {
            if (((0U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                 & (IData)(vlTOPp->Top__DOT__boot__DOT__fullValid))) {
                __Vdly__Top__DOT__boot__DOT__lc3State = 1U;
            } else {
                if (vlTOPp->reset) {
                    __Vdly__Top__DOT__boot__DOT__lc3State = 0U;
                }
            }
        }
    }
    vlTOPp->Top__DOT__controller__DOT__state = __Vdly__Top__DOT__controller__DOT__state;
    vlTOPp->Top__DOT__boot__DOT___timeCount_T_1 = (0x1fffU 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlTOPp->Top__DOT__boot__DOT__timeCount)));
    vlTOPp->Top__DOT__dataPath__DOT__time_ = ((IData)(vlTOPp->reset)
                                               ? VL_ULL(0)
                                               : vlTOPp->Top__DOT__dataPath__DOT___time_c_T_1);
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__KBDR = 0U;
    } else {
        if (vlTOPp->Top__DOT__dataPath__DOT___T) {
            vlTOPp->Top__DOT__dataPath__DOT__KBDR = vlTOPp->Top__DOT__uartRx__DOT__shiftReg;
        }
    }
    vlTOPp->Top__DOT__boot__DOT__timeOut = ((IData)(vlTOPp->Top__DOT__boot__DOT__inTransStart) 
                                            & (0x1b10U 
                                               < (IData)(vlTOPp->Top__DOT__boot__DOT__timeCount)));
    vlTOPp->Top__DOT__dataPath__DOT__END = ((~ (IData)(vlTOPp->reset)) 
                                            & (IData)(vlTOPp->Top__DOT__dataPath__DOT___GEN_23));
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__BEN = 0U;
    } else {
        if ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                           >> 0x23U)))) {
            vlTOPp->Top__DOT__dataPath__DOT__BEN = 
                (((((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                    >> 0xbU) & (IData)(vlTOPp->Top__DOT__dataPath__DOT__N)) 
                  | (((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                      >> 0xaU) & (IData)(vlTOPp->Top__DOT__dataPath__DOT__Z))) 
                 | (((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                     >> 9U) & (IData)(vlTOPp->Top__DOT__dataPath__DOT__P)));
        }
    }
    vlTOPp->Top__DOT__dataPath__DOT__PRE_IR = vlTOPp->Top__DOT__dataPath__DOT__IR;
    vlTOPp->Top__DOT__controller__DOT___GEN_17 = ((0x24U 
                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                   ? 
                                                  ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                    ? 0x26U
                                                    : 0x24U)
                                                   : 
                                                  ((0x25U 
                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                    ? 0x29U
                                                    : 
                                                   ((0x26U 
                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                     ? 0x27U
                                                     : 
                                                    ((0x27U 
                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                      ? 0x28U
                                                      : 
                                                     ((0x28U 
                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                       ? 
                                                      ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                        ? 0x2aU
                                                        : 0x28U)
                                                       : 
                                                      ((0x29U 
                                                        == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                        ? 
                                                       ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                         ? 0x2bU
                                                         : 0x29U)
                                                        : 
                                                       ((0x2aU 
                                                         == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                         ? 0x22U
                                                         : 
                                                        ((0x2bU 
                                                          == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                          ? 0x2fU
                                                          : 
                                                         ((0x2cU 
                                                           == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                           ? 0x2dU
                                                           : 
                                                          ((0x2dU 
                                                            == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                            ? 0x25U
                                                            : 
                                                           ((0x2fU 
                                                             == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                             ? 0x30U
                                                             : 
                                                            ((0x30U 
                                                              == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                              ? 
                                                             ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                               ? 0x32U
                                                               : 0x30U)
                                                              : 
                                                             ((0x31U 
                                                               == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                               ? 0x25U
                                                               : 
                                                              ((0x32U 
                                                                == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                ? 0x34U
                                                                : 
                                                               ((0x33U 
                                                                 == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                 ? 0x12U
                                                                 : 
                                                                ((0x34U 
                                                                  == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                  ? 
                                                                 ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                                   ? 0x36U
                                                                   : 0x34U)
                                                                  : 
                                                                 ((0x36U 
                                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                   ? 0x12U
                                                                   : 
                                                                  ((0x3bU 
                                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                    ? 0x12U
                                                                    : (IData)(vlTOPp->Top__DOT__controller__DOT__state)))))))))))))))))));
    vlTOPp->Top__DOT__controller__DOT___GEN_73 = ((0x14U 
                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                   ? VL_ULL(0x508096000)
                                                   : 
                                                  ((0x13U 
                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                    ? VL_ULL(0)
                                                    : 
                                                   ((0x12U 
                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                     ? VL_ULL(0x4108000000)
                                                     : 
                                                    ((0x11U 
                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                      ? VL_ULL(0)
                                                      : 
                                                     ((0x10U 
                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                       ? VL_ULL(6)
                                                       : 
                                                      ((0xfU 
                                                        == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                        ? VL_ULL(0x4001000000)
                                                        : 
                                                       ((0xeU 
                                                         == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                         ? VL_ULL(0x601001100)
                                                         : 
                                                        ((0xdU 
                                                          == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                          ? VL_ULL(0x2090200080)
                                                          : 
                                                         ((0xcU 
                                                           == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                           ? VL_ULL(0x100086000)
                                                           : 
                                                          ((0xbU 
                                                            == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                            ? VL_ULL(0x4001001100)
                                                            : 
                                                           ((0xaU 
                                                             == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                             ? VL_ULL(0x4001001100)
                                                             : 
                                                            ((9U 
                                                              == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                              ? VL_ULL(0x602004010)
                                                              : 
                                                             ((8U 
                                                               == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                               ? VL_ULL(0x4002008018)
                                                               : 
                                                              ((7U 
                                                                == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                ? VL_ULL(0x4001006900)
                                                                : 
                                                               ((6U 
                                                                 == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                 ? VL_ULL(0x4001006900)
                                                                 : 
                                                                ((5U 
                                                                  == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                  ? VL_ULL(0x602004008)
                                                                  : 
                                                                 ((4U 
                                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                   ? VL_ULL(0x408010000)
                                                                   : 
                                                                  ((3U 
                                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                    ? VL_ULL(0x4001001100)
                                                                    : 
                                                                   ((2U 
                                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                     ? VL_ULL(0x4001001100)
                                                                     : 
                                                                    ((1U 
                                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                      ? VL_ULL(0x602004000)
                                                                      : VL_ULL(0)))))))))))))))))))));
    vlTOPp->Top__DOT__uartTx__DOT__tx__DOT___shiftReg_T_1 
        = (0x400U | (0x3ffU & ((IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__shiftReg) 
                               >> 1U)));
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__dataReg = 0U;
    } else {
        if ((1U & (~ (IData)(vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg)))) {
            if (vlTOPp->Top__DOT__dataPath__DOT__io_uartTx_valid_REG) {
                vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__dataReg 
                    = (0xffU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__DDR));
            }
        }
    }
    vlTOPp->Top__DOT__boot__DOT___memAddr_T_1 = (0xffffU 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlTOPp->Top__DOT__boot__DOT__memAddr)));
    if (vlTOPp->Top__DOT__boot_io_uartRx_valid) {
        vlTOPp->Top__DOT__boot__DOT__firstData = vlTOPp->Top__DOT__uartRx__DOT__shiftReg;
    }
    vlTOPp->Top__DOT__controller__DOT___GEN_94 = ((0x29U 
                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                   ? VL_ULL(0x26)
                                                   : 
                                                  ((0x28U 
                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                    ? VL_ULL(0x2000000004)
                                                    : 
                                                   ((0x27U 
                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                     ? VL_ULL(0x4400128000)
                                                     : 
                                                    ((0x26U 
                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                      ? VL_ULL(0x104040000)
                                                      : 
                                                     ((0x25U 
                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                       ? VL_ULL(0x4400128200)
                                                       : 
                                                      ((0x24U 
                                                        == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                        ? VL_ULL(0x2000000004)
                                                        : 
                                                       ((0x23U 
                                                         == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                         ? VL_ULL(0x1004000000)
                                                         : 
                                                        ((0x22U 
                                                          == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                          ? VL_ULL(0x400128000)
                                                          : 
                                                         ((0x21U 
                                                           == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                           ? VL_ULL(0x2000000004)
                                                           : 
                                                          ((0x20U 
                                                            == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                            ? VL_ULL(0x800000000)
                                                            : 
                                                           ((0x1fU 
                                                             == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                             ? VL_ULL(0x4004000000)
                                                             : 
                                                            ((0x1eU 
                                                              == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                              ? VL_ULL(0x104040000)
                                                              : 
                                                             ((0x1dU 
                                                               == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                               ? VL_ULL(0x2000000004)
                                                               : 
                                                              ((0x1cU 
                                                                == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                ? VL_ULL(0x2408010004)
                                                                : 
                                                               ((0x1bU 
                                                                 == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                 ? VL_ULL(0x604000000)
                                                                 : 
                                                                ((0x1aU 
                                                                  == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                  ? VL_ULL(0x4004000000)
                                                                  : 
                                                                 ((0x19U 
                                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                   ? VL_ULL(0x2000000004)
                                                                   : 
                                                                  ((0x18U 
                                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                    ? VL_ULL(0x2000000004)
                                                                    : 
                                                                   ((0x17U 
                                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                     ? VL_ULL(0x2002000018)
                                                                     : 
                                                                    ((0x16U 
                                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                      ? VL_ULL(0x100081000)
                                                                      : 
                                                                     ((0x15U 
                                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                       ? VL_ULL(0x100081800)
                                                                       : vlTOPp->Top__DOT__controller__DOT___GEN_73)))))))))))))))))))));
    vlTOPp->Top__DOT__dataPath__DOT___time_c_T_1 = 
        (VL_ULL(1) + vlTOPp->Top__DOT__dataPath__DOT__time_);
    vlTOPp->Top__DOT__dataPath__DOT__Z = ((IData)(vlTOPp->reset) 
                                          | (IData)(vlTOPp->Top__DOT__dataPath__DOT___GEN_18));
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__N = 0U;
    } else {
        if ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                           >> 0x21U)))) {
            vlTOPp->Top__DOT__dataPath__DOT__N = (1U 
                                                  & (vlTOPp->Top__DOT__dataPath__DOT___GEN_11 
                                                     >> 0xfU));
        }
    }
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__P = 0U;
    } else {
        if ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                           >> 0x21U)))) {
            vlTOPp->Top__DOT__dataPath__DOT__P = ((~ 
                                                   (vlTOPp->Top__DOT__dataPath__DOT___GEN_11 
                                                    >> 0xfU)) 
                                                  & (0U 
                                                     != 
                                                     (0xffffU 
                                                      & vlTOPp->Top__DOT__dataPath__DOT___GEN_11)));
        }
    }
    vlTOPp->Top__DOT__controller__DOT___GEN_115 = (
                                                   (0x3eU 
                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                    ? VL_ULL(0)
                                                    : 
                                                   ((0x3dU 
                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                     ? VL_ULL(0)
                                                     : 
                                                    ((0x3cU 
                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                      ? VL_ULL(0)
                                                      : 
                                                     ((0x3bU 
                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                       ? VL_ULL(0x440128600)
                                                       : 
                                                      ((0x3aU 
                                                        == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                        ? VL_ULL(0)
                                                        : 
                                                       ((0x39U 
                                                         == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                         ? VL_ULL(0)
                                                         : 
                                                        ((0x38U 
                                                          == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                          ? VL_ULL(0)
                                                          : 
                                                         ((0x37U 
                                                           == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                           ? VL_ULL(0)
                                                           : 
                                                          ((0x36U 
                                                            == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                            ? VL_ULL(0x104040000)
                                                            : 
                                                           ((0x35U 
                                                             == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                             ? VL_ULL(0)
                                                             : 
                                                            ((0x34U 
                                                              == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                              ? VL_ULL(0x2000000004)
                                                              : 
                                                             ((0x33U 
                                                               == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                               ? VL_ULL(0)
                                                               : 
                                                              ((0x32U 
                                                                == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                ? VL_ULL(0x4000800000)
                                                                : 
                                                               ((0x31U 
                                                                 == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                 ? VL_ULL(0x2090200000)
                                                                 : 
                                                                ((0x30U 
                                                                  == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                  ? VL_ULL(6)
                                                                  : 
                                                                 ((0x2fU 
                                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                   ? VL_ULL(0x4400128400)
                                                                   : 
                                                                  ((0x2eU 
                                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                    ? VL_ULL(0)
                                                                    : 
                                                                   ((0x2dU 
                                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                     ? VL_ULL(0x420128400)
                                                                     : 
                                                                    ((0x2cU 
                                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                      ? VL_ULL(0x2090200040)
                                                                      : 
                                                                     ((0x2bU 
                                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                       ? VL_ULL(0x2000400000)
                                                                       : 
                                                                      ((0x2aU 
                                                                        == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                        ? VL_ULL(0x284000000)
                                                                        : vlTOPp->Top__DOT__controller__DOT___GEN_94)))))))))))))))))))));
    vlTOPp->Top__DOT__dataPath__DOT__io_uartTx_valid_REG 
        = vlTOPp->Top__DOT__dataPath__DOT__iomap_io_w_ddr;
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__uartRx__DOT__shiftReg = 0U;
    } else {
        if ((0U == vlTOPp->Top__DOT__uartRx__DOT__cntReg)) {
            if ((0U != (IData)(vlTOPp->Top__DOT__uartRx__DOT__bitsReg))) {
                vlTOPp->Top__DOT__uartRx__DOT__shiftReg 
                    = vlTOPp->Top__DOT__uartRx__DOT___shiftReg_T_1;
            }
        }
    }
    if (vlTOPp->reset) {
        __Vdly__Top__DOT__uartRx__DOT__cntReg = 0U;
    } else {
        if ((0U != vlTOPp->Top__DOT__uartRx__DOT__cntReg)) {
            __Vdly__Top__DOT__uartRx__DOT__cntReg = vlTOPp->Top__DOT__uartRx__DOT___cntReg_T_1;
        } else {
            if ((0U != (IData)(vlTOPp->Top__DOT__uartRx__DOT__bitsReg))) {
                __Vdly__Top__DOT__uartRx__DOT__cntReg = 0x1b1U;
            } else {
                if ((1U & (~ (IData)(vlTOPp->Top__DOT__uartRx__DOT__rxReg)))) {
                    __Vdly__Top__DOT__uartRx__DOT__cntReg = 0x28bU;
                }
            }
        }
    }
    if (vlTOPp->reset) {
        __Vdly__Top__DOT__uartRx__DOT__bitsReg = 0U;
    } else {
        if ((0U == vlTOPp->Top__DOT__uartRx__DOT__cntReg)) {
            if ((0U != (IData)(vlTOPp->Top__DOT__uartRx__DOT__bitsReg))) {
                __Vdly__Top__DOT__uartRx__DOT__bitsReg 
                    = vlTOPp->Top__DOT__uartRx__DOT___bitsReg_T_1;
            } else {
                if ((1U & (~ (IData)(vlTOPp->Top__DOT__uartRx__DOT__rxReg)))) {
                    __Vdly__Top__DOT__uartRx__DOT__bitsReg = 8U;
                }
            }
        }
    }
    if (vlTOPp->reset) {
        __Vdly__Top__DOT__uartRx__DOT__valReg = 0U;
    } else {
        if (((IData)(vlTOPp->Top__DOT__uartRx__DOT__valReg) 
             & ((2U != (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                | (~ ((IData)(vlTOPp->Top__DOT__dataPath__DOT__KBSR) 
                      >> 0xfU))))) {
            __Vdly__Top__DOT__uartRx__DOT__valReg = 0U;
        } else {
            if ((0U == vlTOPp->Top__DOT__uartRx__DOT__cntReg)) {
                if ((0U != (IData)(vlTOPp->Top__DOT__uartRx__DOT__bitsReg))) {
                    __Vdly__Top__DOT__uartRx__DOT__valReg 
                        = vlTOPp->Top__DOT__uartRx__DOT___GEN_0;
                }
            }
        }
    }
    vlTOPp->Top__DOT__uartRx__DOT__cntReg = __Vdly__Top__DOT__uartRx__DOT__cntReg;
    vlTOPp->Top__DOT__uartRx__DOT__bitsReg = __Vdly__Top__DOT__uartRx__DOT__bitsReg;
    vlTOPp->Top__DOT__uartRx__DOT__valReg = __Vdly__Top__DOT__uartRx__DOT__valReg;
    vlTOPp->Top__DOT__boot__DOT__lc3State = __Vdly__Top__DOT__boot__DOT__lc3State;
    vlTOPp->Top__DOT__uartRx__DOT___cntReg_T_1 = (0xfffffU 
                                                  & (vlTOPp->Top__DOT__uartRx__DOT__cntReg 
                                                     - (IData)(1U)));
    vlTOPp->Top__DOT__uartRx__DOT___bitsReg_T_1 = (0xfU 
                                                   & ((IData)(vlTOPp->Top__DOT__uartRx__DOT__bitsReg) 
                                                      - (IData)(1U)));
    vlTOPp->Top__DOT__boot_io_initPC_bits = (((IData)(vlTOPp->Top__DOT__boot__DOT__firstData) 
                                              << 8U) 
                                             | (IData)(vlTOPp->Top__DOT__uartRx__DOT__shiftReg));
    vlTOPp->Top__DOT__uartRx__DOT___GEN_0 = ((1U == (IData)(vlTOPp->Top__DOT__uartRx__DOT__bitsReg)) 
                                             | (IData)(vlTOPp->Top__DOT__uartRx__DOT__valReg));
    vlTOPp->Top__DOT__boot__DOT___T_5 = (1U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State));
    vlTOPp->Top__DOT__boot_io_uartRx_valid = ((2U != (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                                              & (IData)(vlTOPp->Top__DOT__uartRx__DOT__valReg));
    vlTOPp->Top__DOT__uartRx__DOT__rxReg = ((IData)(vlTOPp->reset) 
                                            | (IData)(vlTOPp->Top__DOT__uartRx__DOT__rxReg_REG));
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__IR = 0U;
    } else {
        if ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                           >> 0x24U)))) {
            vlTOPp->Top__DOT__dataPath__DOT__IR = vlTOPp->Top__DOT__dataPath__DOT__MDR;
        }
    }
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__KBSR = 0U;
    } else {
        if (((~ ((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                          >> 2U)) & (~ (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                >> 1U))))) 
             & (((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                          >> 2U)) & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                             >> 1U))) 
                & (0xfe00U == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR))))) {
            vlTOPp->Top__DOT__dataPath__DOT__KBSR = vlTOPp->Top__DOT__dataPath__DOT__MDR;
        } else {
            if (vlTOPp->Top__DOT__dataPath__DOT___T) {
                vlTOPp->Top__DOT__dataPath__DOT__KBSR = 0x8000U;
            }
        }
    }
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__DDR = 0U;
    } else {
        if (vlTOPp->Top__DOT__dataPath__DOT__iomap_io_w_ddr) {
            vlTOPp->Top__DOT__dataPath__DOT__DDR = vlTOPp->Top__DOT__dataPath__DOT__MDR;
        }
    }
    vlTOPp->Top__DOT__dataPath__DOT__DSR = ((IData)(vlTOPp->reset)
                                             ? 0U : 
                                            (((~ ((IData)(
                                                          (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                           >> 2U)) 
                                                  & (~ (IData)(
                                                               (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                >> 1U))))) 
                                              & (((IData)(
                                                          (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                           >> 2U)) 
                                                  & (IData)(
                                                            (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                             >> 1U))) 
                                                 & ((0xfe00U 
                                                     != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                                                    & (0xfe04U 
                                                       == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)))))
                                              ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__MDR)
                                              : (0x8000U 
                                                 & ((~ (IData)(vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg)) 
                                                    << 0xfU))));
    vlTOPp->Top__DOT__boot__DOT__fullValid = ((IData)(vlTOPp->Top__DOT__boot__DOT__second) 
                                              & (IData)(vlTOPp->Top__DOT__boot_io_uartRx_valid));
    vlTOPp->Top__DOT__dataPath__DOT__MDR = __Vdly__Top__DOT__dataPath__DOT__MDR;
    vlTOPp->Top__DOT__boot_io_initPC_valid = ((0U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                                              & (IData)(vlTOPp->Top__DOT__boot__DOT__fullValid));
    vlTOPp->Top__DOT__uartRx__DOT___shiftReg_T_1 = 
        (((IData)(vlTOPp->Top__DOT__uartRx__DOT__rxReg) 
          << 7U) | (0x7fU & ((IData)(vlTOPp->Top__DOT__uartRx__DOT__shiftReg) 
                             >> 1U)));
    vlTOPp->Top__DOT__uartRx__DOT__rxReg_REG = ((IData)(vlTOPp->reset) 
                                                | (IData)(vlTOPp->Top__DOT__soc_uartTx_txd));
    vlTOPp->Top__DOT__dataPath__DOT___T = ((~ ((IData)(vlTOPp->Top__DOT__dataPath__DOT__KBSR) 
                                               >> 0xfU)) 
                                           & ((2U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                                              & (IData)(vlTOPp->Top__DOT__uartRx__DOT__valReg)));
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg = 0U;
    } else {
        if (vlTOPp->Top__DOT__uartTx__DOT__buf___DOT___io_in_ready_T) {
            vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg 
                = vlTOPp->Top__DOT__uartTx__DOT__buf___DOT___GEN_1;
        } else {
            if (((0U == vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__cntReg) 
                 & (0U == (IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__bitsReg)))) {
                vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg = 0U;
            }
        }
    }
    vlTOPp->Top__DOT__dataPath__DOT___GEN_23 = (((0U 
                                                  == (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)) 
                                                 & (0U 
                                                    != (IData)(vlTOPp->Top__DOT__dataPath__DOT__PRE_IR))) 
                                                | (IData)(vlTOPp->Top__DOT__dataPath__DOT__END));
    vlTOPp->Top__DOT__controller__DOT___GEN_33 = ((0x14U 
                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                   ? 0x12U
                                                   : 
                                                  ((0x15U 
                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                    ? 0x12U
                                                    : 
                                                   ((0x16U 
                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                     ? 0x12U
                                                     : 
                                                    ((0x17U 
                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                      ? 0x10U
                                                      : 
                                                     ((0x18U 
                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                       ? 
                                                      ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                        ? 0x1aU
                                                        : 0x18U)
                                                       : 
                                                      ((0x19U 
                                                        == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                        ? 
                                                       ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                         ? 0x1bU
                                                         : 0x19U)
                                                        : 
                                                       ((0x1aU 
                                                         == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                         ? 0x19U
                                                         : 
                                                        ((0x1bU 
                                                          == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                          ? 0x12U
                                                          : 
                                                         ((0x1cU 
                                                           == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                           ? 
                                                          ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                            ? 0x1eU
                                                            : 0x1cU)
                                                           : 
                                                          ((0x1dU 
                                                            == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                            ? 
                                                           ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                             ? 0x1fU
                                                             : 0x1dU)
                                                            : 
                                                           ((0x1eU 
                                                             == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                             ? 0x12U
                                                             : 
                                                            ((0x1fU 
                                                              == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                              ? 0x17U
                                                              : 
                                                             ((0x20U 
                                                               == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                               ? 
                                                              (0xfU 
                                                               & ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                                                  >> 0xcU))
                                                               : 
                                                              ((0x21U 
                                                                == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                ? 
                                                               ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                                 ? 0x23U
                                                                 : 0x21U)
                                                                : 
                                                               ((0x22U 
                                                                 == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                 ? 0x33U
                                                                 : 
                                                                ((0x23U 
                                                                  == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                  ? 0x20U
                                                                  : (IData)(vlTOPp->Top__DOT__controller__DOT___GEN_17)))))))))))))))));
    vlTOPp->Top__DOT__dataPath__DOT__alu_io_inb = (
                                                   (0x20U 
                                                    & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                                    ? 
                                                   ((((0x10U 
                                                       & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                                       ? 0x7ffU
                                                       : 0U) 
                                                     << 5U) 
                                                    | (0x1fU 
                                                       & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                    : 
                                                   ((7U 
                                                     == 
                                                     (7U 
                                                      & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                     ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_7)
                                                     : 
                                                    ((6U 
                                                      == 
                                                      (7U 
                                                       & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                      ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_6)
                                                      : 
                                                     ((5U 
                                                       == 
                                                       (7U 
                                                        & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                       ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_5)
                                                       : 
                                                      ((4U 
                                                        == 
                                                        (7U 
                                                         & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                        ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_4)
                                                        : 
                                                       ((3U 
                                                         == 
                                                         (7U 
                                                          & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                         ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_3)
                                                         : 
                                                        ((2U 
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
                                                           : (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_0)))))))));
    if (vlTOPp->reset) {
        vlTOPp->Top__DOT__dataPath__DOT__MAR = 0U;
    } else {
        if ((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                           >> 0x26U)))) {
            vlTOPp->Top__DOT__dataPath__DOT__MAR = 
                (0xffffU & vlTOPp->Top__DOT__dataPath__DOT___GEN_11);
        }
    }
    vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__bitsReg 
        = __Vdly__Top__DOT__uartTx__DOT__tx__DOT__bitsReg;
    vlTOPp->Top__DOT__controller__DOT___GEN_49 = ((2U 
                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                   ? 0x19U
                                                   : 
                                                  ((3U 
                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                    ? 0x17U
                                                    : 
                                                   ((4U 
                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                     ? 
                                                    ((0x1000U 
                                                      & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                                      ? 0x15U
                                                      : 0x14U)
                                                     : 
                                                    ((5U 
                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                      ? 0x12U
                                                      : 
                                                     ((6U 
                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                       ? 0x19U
                                                       : 
                                                      ((7U 
                                                        == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                        ? 0x17U
                                                        : 
                                                       ((8U 
                                                         == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                         ? 0x24U
                                                         : 
                                                        ((9U 
                                                          == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                          ? 0x12U
                                                          : 
                                                         ((0xaU 
                                                           == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                           ? 0x18U
                                                           : 
                                                          ((0xbU 
                                                            == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                            ? 0x1dU
                                                            : 
                                                           ((0xcU 
                                                             == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                             ? 0x12U
                                                             : 
                                                            ((0xdU 
                                                              == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                              ? 0x25U
                                                              : 
                                                             ((0xeU 
                                                               == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                               ? 0x12U
                                                               : 
                                                              ((0xfU 
                                                                == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                ? 0x1cU
                                                                : 
                                                               ((0x10U 
                                                                 == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                 ? 
                                                                ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                                  ? 0x12U
                                                                  : 0x10U)
                                                                 : 
                                                                ((0x12U 
                                                                  == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                  ? 0x21U
                                                                  : (IData)(vlTOPp->Top__DOT__controller__DOT___GEN_33)))))))))))))))));
    vlTOPp->Top__DOT__controller__DOT___GEN_116 = (
                                                   (0x3fU 
                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                    ? VL_ULL(0)
                                                    : vlTOPp->Top__DOT__controller__DOT___GEN_115);
    vlTOPp->Top__DOT__uartTx__DOT__tx__DOT___bitsReg_T_1 
        = (0xfU & ((IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__bitsReg) 
                   - (IData)(1U)));
    vlTOPp->Top__DOT__uartTx__DOT__buf___DOT___io_in_ready_T 
        = (1U & (~ (IData)(vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg)));
    vlTOPp->Top__DOT__uartTx__DOT__buf___DOT___GEN_1 
        = ((IData)(vlTOPp->Top__DOT__dataPath__DOT__io_uartTx_valid_REG) 
           | (IData)(vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg));
    vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__cntReg 
        = ((IData)(vlTOPp->reset) ? 0U : ((IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT___io_channel_ready_T)
                                           ? 0x1b1U
                                           : vlTOPp->Top__DOT__uartTx__DOT__tx__DOT___cntReg_T_1));
    vlTOPp->Top__DOT__dataPath__DOT___DRMUX_T_7 = (
                                                   (2U 
                                                    == 
                                                    (3U 
                                                     & (IData)(
                                                               (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                >> 0x10U))))
                                                    ? 6U
                                                    : 
                                                   ((1U 
                                                     == 
                                                     (3U 
                                                      & (IData)(
                                                                (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                 >> 0x10U))))
                                                     ? 7U
                                                     : 
                                                    (7U 
                                                     & ((0U 
                                                         == 
                                                         (3U 
                                                          & (IData)(
                                                                    (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                     >> 0x10U))))
                                                         ? 
                                                        ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                                         >> 9U)
                                                         : 
                                                        ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                                         >> 9U)))));
    vlTOPp->Top__DOT__dataPath__DOT__iomap_io_r_mem 
        = (((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                     >> 2U)) & (~ (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 1U)))) 
           & ((0xfe00U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
              & ((0xfe02U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                 & ((0xfe04U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                    & (0xfe00U > (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR))))));
    vlTOPp->Top__DOT__dataPath__DOT__iomap_io_w_ddr 
        = ((~ ((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                        >> 2U)) & (~ (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                              >> 1U))))) 
           & (((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                        >> 2U)) & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 1U))) 
              & ((0xfe00U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                 & ((0xfe04U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                    & (0xfe06U == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR))))));
    vlTOPp->Top__DOT__dataPath__DOT___PCMUX_T_5 = (0xffffU 
                                                   & ((0U 
                                                       == 
                                                       (3U 
                                                        & (IData)(
                                                                  (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                   >> 0x12U))))
                                                       ? 
                                                      ((0U 
                                                        == (IData)(vlTOPp->Top__DOT__dataPath__DOT__PC))
                                                        ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__RESET_PC)
                                                        : 
                                                       ((IData)(1U) 
                                                        + (IData)(vlTOPp->Top__DOT__dataPath__DOT__PC)))
                                                       : (IData)(vlTOPp->Top__DOT__dataPath__DOT__RESET_PC)));
    vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8 = 
        ((2U == (3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                               >> 0xeU)))) ? 6U : (7U 
                                                   & ((1U 
                                                       == 
                                                       (3U 
                                                        & (IData)(
                                                                  (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                   >> 0xeU))))
                                                       ? 
                                                      ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                                       >> 6U)
                                                       : 
                                                      ((0U 
                                                        == 
                                                        (3U 
                                                         & (IData)(
                                                                   (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                    >> 0xeU))))
                                                        ? 
                                                       ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                                        >> 9U)
                                                        : 
                                                       ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                                        >> 9U)))));
    vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data 
        = ((7U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8))
            ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_7)
            : ((6U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8))
                ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_6)
                : ((5U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8))
                    ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_5)
                    : ((4U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8))
                        ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_4)
                        : ((3U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8))
                            ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_3)
                            : ((2U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8))
                                ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_2)
                                : ((1U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8))
                                    ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_1)
                                    : (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_0))))))));
    vlTOPp->Top__DOT__uartTx__DOT__tx__DOT___io_channel_ready_T 
        = (0U == vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__cntReg);
    vlTOPp->Top__DOT__uartTx__DOT__tx__DOT___cntReg_T_1 
        = (0xfffffU & (vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__cntReg 
                       - (IData)(1U)));
    vlTOPp->Top__DOT__dataPath__DOT__addrOut = (0xffffU 
                                                & (((1U 
                                                     & (IData)(
                                                               (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                >> 0xdU)))
                                                     ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data)
                                                     : (IData)(vlTOPp->Top__DOT__dataPath__DOT__PC)) 
                                                   + 
                                                   ((3U 
                                                     == 
                                                     (3U 
                                                      & (IData)(
                                                                (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                 >> 0xbU))))
                                                     ? 
                                                    ((((0x400U 
                                                        & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                                        ? 0x1fU
                                                        : 0U) 
                                                      << 0xbU) 
                                                     | (0x7ffU 
                                                        & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                     : 
                                                    ((2U 
                                                      == 
                                                      (3U 
                                                       & (IData)(
                                                                 (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                  >> 0xbU))))
                                                      ? 
                                                     ((((0x100U 
                                                         & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                                         ? 0x7fU
                                                         : 0U) 
                                                       << 9U) 
                                                      | (0x1ffU 
                                                         & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                      : 
                                                     ((1U 
                                                       == 
                                                       (3U 
                                                        & (IData)(
                                                                  (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                   >> 0xbU))))
                                                       ? 
                                                      ((((0x20U 
                                                          & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                                          ? 0x3ffU
                                                          : 0U) 
                                                        << 6U) 
                                                       | (0x3fU 
                                                          & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                       : 0U)))));
    vlTOPp->Top__DOT__dataPath__DOT___GEN_11 = ((1U 
                                                 & (IData)(
                                                           (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                            >> 0x14U)))
                                                 ? 
                                                ((2U 
                                                  == 
                                                  (3U 
                                                   & (IData)(
                                                             (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                              >> 9U))))
                                                  ? 7U
                                                  : 
                                                 ((1U 
                                                   == 
                                                   (3U 
                                                    & (IData)(
                                                              (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                               >> 9U))))
                                                   ? 5U
                                                   : 6U))
                                                 : 
                                                ((1U 
                                                  & (IData)(
                                                            (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                             >> 0x15U)))
                                                  ? 0U
                                                  : 
                                                 (0xffffU 
                                                  & ((1U 
                                                      & (IData)(
                                                                (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                 >> 0x16U)))
                                                      ? 
                                                     ((IData)(vlTOPp->Top__DOT__dataPath__DOT__PC) 
                                                      - (IData)(1U))
                                                      : 
                                                     ((1U 
                                                       & (IData)(
                                                                 (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                  >> 0x17U)))
                                                       ? 2U
                                                       : 
                                                      ((1U 
                                                        & (IData)(
                                                                  (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                   >> 0x18U)))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(
                                                                   (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                    >> 8U)))
                                                         ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__addrOut)
                                                         : 
                                                        (0xffU 
                                                         & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                        : 
                                                       ((1U 
                                                         & (IData)(
                                                                   (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                    >> 0x19U)))
                                                         ? 
                                                        ((0U 
                                                          == 
                                                          (3U 
                                                           & (IData)(
                                                                     (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                      >> 3U))))
                                                          ? 
                                                         ((IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data) 
                                                          + (IData)(vlTOPp->Top__DOT__dataPath__DOT__alu_io_inb))
                                                          : 
                                                         ((1U 
                                                           == 
                                                           (3U 
                                                            & (IData)(
                                                                      (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                       >> 3U))))
                                                           ? 
                                                          ((IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data) 
                                                           & (IData)(vlTOPp->Top__DOT__dataPath__DOT__alu_io_inb))
                                                           : 
                                                          ((2U 
                                                            == 
                                                            (3U 
                                                             & (IData)(
                                                                       (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                        >> 3U))))
                                                            ? 
                                                           (~ (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data))
                                                            : (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data))))
                                                         : 
                                                        ((1U 
                                                          & (IData)(
                                                                    (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                     >> 0x1aU)))
                                                          ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__MDR)
                                                          : (IData)(vlTOPp->Top__DOT__dataPath__DOT__PC)))))))));
    vlTOPp->Top__DOT__dataPath__DOT___GEN_18 = (1U 
                                                & ((1U 
                                                    & (IData)(
                                                              (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                               >> 0x21U)))
                                                    ? 
                                                   (~ (IData)(
                                                              (0U 
                                                               != 
                                                               (0xffffU 
                                                                & vlTOPp->Top__DOT__dataPath__DOT___GEN_11))))
                                                    : (IData)(vlTOPp->Top__DOT__dataPath__DOT__Z)));
}

void VTop::_settle__TOP__3(VTop__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop::_settle__TOP__3\n"); );
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlTOPp->Top__DOT__boot__DOT___timeCount_T_1 = (0x1fffU 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlTOPp->Top__DOT__boot__DOT__timeCount)));
    vlTOPp->Top__DOT__boot__DOT__timeOut = ((IData)(vlTOPp->Top__DOT__boot__DOT__inTransStart) 
                                            & (0x1b10U 
                                               < (IData)(vlTOPp->Top__DOT__boot__DOT__timeCount)));
    vlTOPp->Top__DOT__controller__DOT___GEN_17 = ((0x24U 
                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                   ? 
                                                  ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                    ? 0x26U
                                                    : 0x24U)
                                                   : 
                                                  ((0x25U 
                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                    ? 0x29U
                                                    : 
                                                   ((0x26U 
                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                     ? 0x27U
                                                     : 
                                                    ((0x27U 
                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                      ? 0x28U
                                                      : 
                                                     ((0x28U 
                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                       ? 
                                                      ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                        ? 0x2aU
                                                        : 0x28U)
                                                       : 
                                                      ((0x29U 
                                                        == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                        ? 
                                                       ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                         ? 0x2bU
                                                         : 0x29U)
                                                        : 
                                                       ((0x2aU 
                                                         == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                         ? 0x22U
                                                         : 
                                                        ((0x2bU 
                                                          == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                          ? 0x2fU
                                                          : 
                                                         ((0x2cU 
                                                           == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                           ? 0x2dU
                                                           : 
                                                          ((0x2dU 
                                                            == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                            ? 0x25U
                                                            : 
                                                           ((0x2fU 
                                                             == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                             ? 0x30U
                                                             : 
                                                            ((0x30U 
                                                              == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                              ? 
                                                             ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                               ? 0x32U
                                                               : 0x30U)
                                                              : 
                                                             ((0x31U 
                                                               == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                               ? 0x25U
                                                               : 
                                                              ((0x32U 
                                                                == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                ? 0x34U
                                                                : 
                                                               ((0x33U 
                                                                 == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                 ? 0x12U
                                                                 : 
                                                                ((0x34U 
                                                                  == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                  ? 
                                                                 ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                                   ? 0x36U
                                                                   : 0x34U)
                                                                  : 
                                                                 ((0x36U 
                                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                   ? 0x12U
                                                                   : 
                                                                  ((0x3bU 
                                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                    ? 0x12U
                                                                    : (IData)(vlTOPp->Top__DOT__controller__DOT__state)))))))))))))))))));
    vlTOPp->Top__DOT__controller__DOT___GEN_73 = ((0x14U 
                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                   ? VL_ULL(0x508096000)
                                                   : 
                                                  ((0x13U 
                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                    ? VL_ULL(0)
                                                    : 
                                                   ((0x12U 
                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                     ? VL_ULL(0x4108000000)
                                                     : 
                                                    ((0x11U 
                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                      ? VL_ULL(0)
                                                      : 
                                                     ((0x10U 
                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                       ? VL_ULL(6)
                                                       : 
                                                      ((0xfU 
                                                        == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                        ? VL_ULL(0x4001000000)
                                                        : 
                                                       ((0xeU 
                                                         == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                         ? VL_ULL(0x601001100)
                                                         : 
                                                        ((0xdU 
                                                          == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                          ? VL_ULL(0x2090200080)
                                                          : 
                                                         ((0xcU 
                                                           == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                           ? VL_ULL(0x100086000)
                                                           : 
                                                          ((0xbU 
                                                            == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                            ? VL_ULL(0x4001001100)
                                                            : 
                                                           ((0xaU 
                                                             == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                             ? VL_ULL(0x4001001100)
                                                             : 
                                                            ((9U 
                                                              == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                              ? VL_ULL(0x602004010)
                                                              : 
                                                             ((8U 
                                                               == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                               ? VL_ULL(0x4002008018)
                                                               : 
                                                              ((7U 
                                                                == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                ? VL_ULL(0x4001006900)
                                                                : 
                                                               ((6U 
                                                                 == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                 ? VL_ULL(0x4001006900)
                                                                 : 
                                                                ((5U 
                                                                  == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                  ? VL_ULL(0x602004008)
                                                                  : 
                                                                 ((4U 
                                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                   ? VL_ULL(0x408010000)
                                                                   : 
                                                                  ((3U 
                                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                    ? VL_ULL(0x4001001100)
                                                                    : 
                                                                   ((2U 
                                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                     ? VL_ULL(0x4001001100)
                                                                     : 
                                                                    ((1U 
                                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                      ? VL_ULL(0x602004000)
                                                                      : VL_ULL(0)))))))))))))))))))));
    vlTOPp->Top__DOT__boot__DOT___memAddr_T_1 = (0xffffU 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlTOPp->Top__DOT__boot__DOT__memAddr)));
    vlTOPp->Top__DOT__uartTx__DOT__tx__DOT___shiftReg_T_1 
        = (0x400U | (0x3ffU & ((IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__shiftReg) 
                               >> 1U)));
    vlTOPp->Top__DOT__dataPath__DOT___time_c_T_1 = 
        (VL_ULL(1) + vlTOPp->Top__DOT__dataPath__DOT__time_);
    vlTOPp->Top__DOT__boot__DOT___T_5 = (1U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State));
    vlTOPp->Top__DOT__uartRx__DOT___cntReg_T_1 = (0xfffffU 
                                                  & (vlTOPp->Top__DOT__uartRx__DOT__cntReg 
                                                     - (IData)(1U)));
    vlTOPp->Top__DOT__uartRx__DOT___bitsReg_T_1 = (0xfU 
                                                   & ((IData)(vlTOPp->Top__DOT__uartRx__DOT__bitsReg) 
                                                      - (IData)(1U)));
    vlTOPp->Top__DOT__boot_io_initPC_bits = (((IData)(vlTOPp->Top__DOT__boot__DOT__firstData) 
                                              << 8U) 
                                             | (IData)(vlTOPp->Top__DOT__uartRx__DOT__shiftReg));
    vlTOPp->Top__DOT__uartRx__DOT___GEN_0 = ((1U == (IData)(vlTOPp->Top__DOT__uartRx__DOT__bitsReg)) 
                                             | (IData)(vlTOPp->Top__DOT__uartRx__DOT__valReg));
    vlTOPp->Top__DOT__boot_io_uartRx_valid = ((2U != (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                                              & (IData)(vlTOPp->Top__DOT__uartRx__DOT__valReg));
    vlTOPp->Top__DOT__uartRx__DOT___shiftReg_T_1 = 
        (((IData)(vlTOPp->Top__DOT__uartRx__DOT__rxReg) 
          << 7U) | (0x7fU & ((IData)(vlTOPp->Top__DOT__uartRx__DOT__shiftReg) 
                             >> 1U)));
    vlTOPp->Top__DOT__dataPath__DOT___T = ((~ ((IData)(vlTOPp->Top__DOT__dataPath__DOT__KBSR) 
                                               >> 0xfU)) 
                                           & ((2U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                                              & (IData)(vlTOPp->Top__DOT__uartRx__DOT__valReg)));
    vlTOPp->Top__DOT__dataPath__DOT___GEN_23 = (((0U 
                                                  == (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)) 
                                                 & (0U 
                                                    != (IData)(vlTOPp->Top__DOT__dataPath__DOT__PRE_IR))) 
                                                | (IData)(vlTOPp->Top__DOT__dataPath__DOT__END));
    vlTOPp->Top__DOT__dataPath__DOT__alu_io_inb = (
                                                   (0x20U 
                                                    & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                                    ? 
                                                   ((((0x10U 
                                                       & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                                       ? 0x7ffU
                                                       : 0U) 
                                                     << 5U) 
                                                    | (0x1fU 
                                                       & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                    : 
                                                   ((7U 
                                                     == 
                                                     (7U 
                                                      & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                     ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_7)
                                                     : 
                                                    ((6U 
                                                      == 
                                                      (7U 
                                                       & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                      ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_6)
                                                      : 
                                                     ((5U 
                                                       == 
                                                       (7U 
                                                        & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                       ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_5)
                                                       : 
                                                      ((4U 
                                                        == 
                                                        (7U 
                                                         & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                        ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_4)
                                                        : 
                                                       ((3U 
                                                         == 
                                                         (7U 
                                                          & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                         ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_3)
                                                         : 
                                                        ((2U 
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
                                                           : (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_0)))))))));
    vlTOPp->Top__DOT__uartTx__DOT__tx__DOT___bitsReg_T_1 
        = (0xfU & ((IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__bitsReg) 
                   - (IData)(1U)));
    vlTOPp->Top__DOT__uartTx__DOT__buf___DOT___io_in_ready_T 
        = (1U & (~ (IData)(vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg)));
    vlTOPp->Top__DOT__uartTx__DOT__buf___DOT___GEN_1 
        = ((IData)(vlTOPp->Top__DOT__dataPath__DOT__io_uartTx_valid_REG) 
           | (IData)(vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg));
    vlTOPp->Top__DOT__uartTx__DOT__tx__DOT___io_channel_ready_T 
        = (0U == vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__cntReg);
    vlTOPp->Top__DOT__uartTx__DOT__tx__DOT___cntReg_T_1 
        = (0xfffffU & (vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__cntReg 
                       - (IData)(1U)));
    vlTOPp->Top__DOT__controller__DOT___GEN_33 = ((0x14U 
                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                   ? 0x12U
                                                   : 
                                                  ((0x15U 
                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                    ? 0x12U
                                                    : 
                                                   ((0x16U 
                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                     ? 0x12U
                                                     : 
                                                    ((0x17U 
                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                      ? 0x10U
                                                      : 
                                                     ((0x18U 
                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                       ? 
                                                      ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                        ? 0x1aU
                                                        : 0x18U)
                                                       : 
                                                      ((0x19U 
                                                        == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                        ? 
                                                       ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                         ? 0x1bU
                                                         : 0x19U)
                                                        : 
                                                       ((0x1aU 
                                                         == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                         ? 0x19U
                                                         : 
                                                        ((0x1bU 
                                                          == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                          ? 0x12U
                                                          : 
                                                         ((0x1cU 
                                                           == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                           ? 
                                                          ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                            ? 0x1eU
                                                            : 0x1cU)
                                                           : 
                                                          ((0x1dU 
                                                            == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                            ? 
                                                           ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                             ? 0x1fU
                                                             : 0x1dU)
                                                            : 
                                                           ((0x1eU 
                                                             == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                             ? 0x12U
                                                             : 
                                                            ((0x1fU 
                                                              == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                              ? 0x17U
                                                              : 
                                                             ((0x20U 
                                                               == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                               ? 
                                                              (0xfU 
                                                               & ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                                                  >> 0xcU))
                                                               : 
                                                              ((0x21U 
                                                                == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                ? 
                                                               ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                                 ? 0x23U
                                                                 : 0x21U)
                                                                : 
                                                               ((0x22U 
                                                                 == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                 ? 0x33U
                                                                 : 
                                                                ((0x23U 
                                                                  == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                  ? 0x20U
                                                                  : (IData)(vlTOPp->Top__DOT__controller__DOT___GEN_17)))))))))))))))));
    vlTOPp->Top__DOT__controller__DOT___GEN_94 = ((0x29U 
                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                   ? VL_ULL(0x26)
                                                   : 
                                                  ((0x28U 
                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                    ? VL_ULL(0x2000000004)
                                                    : 
                                                   ((0x27U 
                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                     ? VL_ULL(0x4400128000)
                                                     : 
                                                    ((0x26U 
                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                      ? VL_ULL(0x104040000)
                                                      : 
                                                     ((0x25U 
                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                       ? VL_ULL(0x4400128200)
                                                       : 
                                                      ((0x24U 
                                                        == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                        ? VL_ULL(0x2000000004)
                                                        : 
                                                       ((0x23U 
                                                         == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                         ? VL_ULL(0x1004000000)
                                                         : 
                                                        ((0x22U 
                                                          == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                          ? VL_ULL(0x400128000)
                                                          : 
                                                         ((0x21U 
                                                           == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                           ? VL_ULL(0x2000000004)
                                                           : 
                                                          ((0x20U 
                                                            == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                            ? VL_ULL(0x800000000)
                                                            : 
                                                           ((0x1fU 
                                                             == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                             ? VL_ULL(0x4004000000)
                                                             : 
                                                            ((0x1eU 
                                                              == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                              ? VL_ULL(0x104040000)
                                                              : 
                                                             ((0x1dU 
                                                               == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                               ? VL_ULL(0x2000000004)
                                                               : 
                                                              ((0x1cU 
                                                                == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                ? VL_ULL(0x2408010004)
                                                                : 
                                                               ((0x1bU 
                                                                 == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                 ? VL_ULL(0x604000000)
                                                                 : 
                                                                ((0x1aU 
                                                                  == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                  ? VL_ULL(0x4004000000)
                                                                  : 
                                                                 ((0x19U 
                                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                   ? VL_ULL(0x2000000004)
                                                                   : 
                                                                  ((0x18U 
                                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                    ? VL_ULL(0x2000000004)
                                                                    : 
                                                                   ((0x17U 
                                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                     ? VL_ULL(0x2002000018)
                                                                     : 
                                                                    ((0x16U 
                                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                      ? VL_ULL(0x100081000)
                                                                      : 
                                                                     ((0x15U 
                                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                       ? VL_ULL(0x100081800)
                                                                       : vlTOPp->Top__DOT__controller__DOT___GEN_73)))))))))))))))))))));
    vlTOPp->Top__DOT__boot__DOT__fullValid = ((IData)(vlTOPp->Top__DOT__boot__DOT__second) 
                                              & (IData)(vlTOPp->Top__DOT__boot_io_uartRx_valid));
    vlTOPp->Top__DOT__controller__DOT___GEN_49 = ((2U 
                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                   ? 0x19U
                                                   : 
                                                  ((3U 
                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                    ? 0x17U
                                                    : 
                                                   ((4U 
                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                     ? 
                                                    ((0x1000U 
                                                      & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                                      ? 0x15U
                                                      : 0x14U)
                                                     : 
                                                    ((5U 
                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                      ? 0x12U
                                                      : 
                                                     ((6U 
                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                       ? 0x19U
                                                       : 
                                                      ((7U 
                                                        == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                        ? 0x17U
                                                        : 
                                                       ((8U 
                                                         == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                         ? 0x24U
                                                         : 
                                                        ((9U 
                                                          == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                          ? 0x12U
                                                          : 
                                                         ((0xaU 
                                                           == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                           ? 0x18U
                                                           : 
                                                          ((0xbU 
                                                            == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                            ? 0x1dU
                                                            : 
                                                           ((0xcU 
                                                             == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                             ? 0x12U
                                                             : 
                                                            ((0xdU 
                                                              == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                              ? 0x25U
                                                              : 
                                                             ((0xeU 
                                                               == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                               ? 0x12U
                                                               : 
                                                              ((0xfU 
                                                                == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                ? 0x1cU
                                                                : 
                                                               ((0x10U 
                                                                 == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                 ? 
                                                                ((IData)(vlTOPp->Top__DOT__memory__DOT__io_R_REG)
                                                                  ? 0x12U
                                                                  : 0x10U)
                                                                 : 
                                                                ((0x12U 
                                                                  == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                  ? 0x21U
                                                                  : (IData)(vlTOPp->Top__DOT__controller__DOT___GEN_33)))))))))))))))));
    vlTOPp->Top__DOT__controller__DOT___GEN_115 = (
                                                   (0x3eU 
                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                    ? VL_ULL(0)
                                                    : 
                                                   ((0x3dU 
                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                     ? VL_ULL(0)
                                                     : 
                                                    ((0x3cU 
                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                      ? VL_ULL(0)
                                                      : 
                                                     ((0x3bU 
                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                       ? VL_ULL(0x440128600)
                                                       : 
                                                      ((0x3aU 
                                                        == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                        ? VL_ULL(0)
                                                        : 
                                                       ((0x39U 
                                                         == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                         ? VL_ULL(0)
                                                         : 
                                                        ((0x38U 
                                                          == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                          ? VL_ULL(0)
                                                          : 
                                                         ((0x37U 
                                                           == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                           ? VL_ULL(0)
                                                           : 
                                                          ((0x36U 
                                                            == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                            ? VL_ULL(0x104040000)
                                                            : 
                                                           ((0x35U 
                                                             == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                             ? VL_ULL(0)
                                                             : 
                                                            ((0x34U 
                                                              == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                              ? VL_ULL(0x2000000004)
                                                              : 
                                                             ((0x33U 
                                                               == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                               ? VL_ULL(0)
                                                               : 
                                                              ((0x32U 
                                                                == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                ? VL_ULL(0x4000800000)
                                                                : 
                                                               ((0x31U 
                                                                 == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                 ? VL_ULL(0x2090200000)
                                                                 : 
                                                                ((0x30U 
                                                                  == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                  ? VL_ULL(6)
                                                                  : 
                                                                 ((0x2fU 
                                                                   == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                   ? VL_ULL(0x4400128400)
                                                                   : 
                                                                  ((0x2eU 
                                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                    ? VL_ULL(0)
                                                                    : 
                                                                   ((0x2dU 
                                                                     == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                     ? VL_ULL(0x420128400)
                                                                     : 
                                                                    ((0x2cU 
                                                                      == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                      ? VL_ULL(0x2090200040)
                                                                      : 
                                                                     ((0x2bU 
                                                                       == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                       ? VL_ULL(0x2000400000)
                                                                       : 
                                                                      ((0x2aU 
                                                                        == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                                        ? VL_ULL(0x284000000)
                                                                        : vlTOPp->Top__DOT__controller__DOT___GEN_94)))))))))))))))))))));
    vlTOPp->Top__DOT__boot_io_initPC_valid = ((0U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                                              & (IData)(vlTOPp->Top__DOT__boot__DOT__fullValid));
    vlTOPp->Top__DOT__controller__DOT___GEN_116 = (
                                                   (0x3fU 
                                                    == (IData)(vlTOPp->Top__DOT__controller__DOT__state))
                                                    ? VL_ULL(0)
                                                    : vlTOPp->Top__DOT__controller__DOT___GEN_115);
    vlTOPp->Top__DOT__dataPath__DOT___DRMUX_T_7 = (
                                                   (2U 
                                                    == 
                                                    (3U 
                                                     & (IData)(
                                                               (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                >> 0x10U))))
                                                    ? 6U
                                                    : 
                                                   ((1U 
                                                     == 
                                                     (3U 
                                                      & (IData)(
                                                                (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                 >> 0x10U))))
                                                     ? 7U
                                                     : 
                                                    (7U 
                                                     & ((0U 
                                                         == 
                                                         (3U 
                                                          & (IData)(
                                                                    (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                     >> 0x10U))))
                                                         ? 
                                                        ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                                         >> 9U)
                                                         : 
                                                        ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                                         >> 9U)))));
    vlTOPp->Top__DOT__dataPath__DOT__iomap_io_r_mem 
        = (((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                     >> 2U)) & (~ (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 1U)))) 
           & ((0xfe00U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
              & ((0xfe02U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                 & ((0xfe04U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                    & (0xfe00U > (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR))))));
    vlTOPp->Top__DOT__dataPath__DOT__iomap_io_w_ddr 
        = ((~ ((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                        >> 2U)) & (~ (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                              >> 1U))))) 
           & (((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                        >> 2U)) & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 1U))) 
              & ((0xfe00U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                 & ((0xfe04U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                    & (0xfe06U == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR))))));
    vlTOPp->Top__DOT__dataPath__DOT___PCMUX_T_5 = (0xffffU 
                                                   & ((0U 
                                                       == 
                                                       (3U 
                                                        & (IData)(
                                                                  (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                   >> 0x12U))))
                                                       ? 
                                                      ((0U 
                                                        == (IData)(vlTOPp->Top__DOT__dataPath__DOT__PC))
                                                        ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__RESET_PC)
                                                        : 
                                                       ((IData)(1U) 
                                                        + (IData)(vlTOPp->Top__DOT__dataPath__DOT__PC)))
                                                       : (IData)(vlTOPp->Top__DOT__dataPath__DOT__RESET_PC)));
    vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8 = 
        ((2U == (3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                               >> 0xeU)))) ? 6U : (7U 
                                                   & ((1U 
                                                       == 
                                                       (3U 
                                                        & (IData)(
                                                                  (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                   >> 0xeU))))
                                                       ? 
                                                      ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                                       >> 6U)
                                                       : 
                                                      ((0U 
                                                        == 
                                                        (3U 
                                                         & (IData)(
                                                                   (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                    >> 0xeU))))
                                                        ? 
                                                       ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                                        >> 9U)
                                                        : 
                                                       ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                                        >> 9U)))));
    vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data 
        = ((7U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8))
            ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_7)
            : ((6U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8))
                ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_6)
                : ((5U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8))
                    ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_5)
                    : ((4U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8))
                        ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_4)
                        : ((3U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8))
                            ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_3)
                            : ((2U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8))
                                ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_2)
                                : ((1U == (IData)(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8))
                                    ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_1)
                                    : (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_0))))))));
    vlTOPp->Top__DOT__dataPath__DOT__addrOut = (0xffffU 
                                                & (((1U 
                                                     & (IData)(
                                                               (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                >> 0xdU)))
                                                     ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data)
                                                     : (IData)(vlTOPp->Top__DOT__dataPath__DOT__PC)) 
                                                   + 
                                                   ((3U 
                                                     == 
                                                     (3U 
                                                      & (IData)(
                                                                (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                 >> 0xbU))))
                                                     ? 
                                                    ((((0x400U 
                                                        & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                                        ? 0x1fU
                                                        : 0U) 
                                                      << 0xbU) 
                                                     | (0x7ffU 
                                                        & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                     : 
                                                    ((2U 
                                                      == 
                                                      (3U 
                                                       & (IData)(
                                                                 (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                  >> 0xbU))))
                                                      ? 
                                                     ((((0x100U 
                                                         & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                                         ? 0x7fU
                                                         : 0U) 
                                                       << 9U) 
                                                      | (0x1ffU 
                                                         & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                      : 
                                                     ((1U 
                                                       == 
                                                       (3U 
                                                        & (IData)(
                                                                  (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                   >> 0xbU))))
                                                       ? 
                                                      ((((0x20U 
                                                          & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                                          ? 0x3ffU
                                                          : 0U) 
                                                        << 6U) 
                                                       | (0x3fU 
                                                          & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                       : 0U)))));
    vlTOPp->Top__DOT__dataPath__DOT___GEN_11 = ((1U 
                                                 & (IData)(
                                                           (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                            >> 0x14U)))
                                                 ? 
                                                ((2U 
                                                  == 
                                                  (3U 
                                                   & (IData)(
                                                             (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                              >> 9U))))
                                                  ? 7U
                                                  : 
                                                 ((1U 
                                                   == 
                                                   (3U 
                                                    & (IData)(
                                                              (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                               >> 9U))))
                                                   ? 5U
                                                   : 6U))
                                                 : 
                                                ((1U 
                                                  & (IData)(
                                                            (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                             >> 0x15U)))
                                                  ? 0U
                                                  : 
                                                 (0xffffU 
                                                  & ((1U 
                                                      & (IData)(
                                                                (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                 >> 0x16U)))
                                                      ? 
                                                     ((IData)(vlTOPp->Top__DOT__dataPath__DOT__PC) 
                                                      - (IData)(1U))
                                                      : 
                                                     ((1U 
                                                       & (IData)(
                                                                 (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                  >> 0x17U)))
                                                       ? 2U
                                                       : 
                                                      ((1U 
                                                        & (IData)(
                                                                  (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                   >> 0x18U)))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(
                                                                   (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                    >> 8U)))
                                                         ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__addrOut)
                                                         : 
                                                        (0xffU 
                                                         & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                                        : 
                                                       ((1U 
                                                         & (IData)(
                                                                   (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                    >> 0x19U)))
                                                         ? 
                                                        ((0U 
                                                          == 
                                                          (3U 
                                                           & (IData)(
                                                                     (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                      >> 3U))))
                                                          ? 
                                                         ((IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data) 
                                                          + (IData)(vlTOPp->Top__DOT__dataPath__DOT__alu_io_inb))
                                                          : 
                                                         ((1U 
                                                           == 
                                                           (3U 
                                                            & (IData)(
                                                                      (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                       >> 3U))))
                                                           ? 
                                                          ((IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data) 
                                                           & (IData)(vlTOPp->Top__DOT__dataPath__DOT__alu_io_inb))
                                                           : 
                                                          ((2U 
                                                            == 
                                                            (3U 
                                                             & (IData)(
                                                                       (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                        >> 3U))))
                                                            ? 
                                                           (~ (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data))
                                                            : (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data))))
                                                         : 
                                                        ((1U 
                                                          & (IData)(
                                                                    (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                                     >> 0x1aU)))
                                                          ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__MDR)
                                                          : (IData)(vlTOPp->Top__DOT__dataPath__DOT__PC)))))))));
    vlTOPp->Top__DOT__dataPath__DOT___GEN_18 = (1U 
                                                & ((1U 
                                                    & (IData)(
                                                              (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                               >> 0x21U)))
                                                    ? 
                                                   (~ (IData)(
                                                              (0U 
                                                               != 
                                                               (0xffffU 
                                                                & vlTOPp->Top__DOT__dataPath__DOT___GEN_11))))
                                                    : (IData)(vlTOPp->Top__DOT__dataPath__DOT__Z)));
}

void VTop::_eval(VTop__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop::_eval\n"); );
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    if (((IData)(vlTOPp->clock) & (~ (IData)(vlTOPp->__Vclklast__TOP__clock)))) {
        vlTOPp->_sequent__TOP__2(vlSymsp);
        vlTOPp->__Vm_traceActivity = (2U | vlTOPp->__Vm_traceActivity);
    }
    // Final
    vlTOPp->__Vclklast__TOP__clock = vlTOPp->clock;
}

void VTop::_eval_initial(VTop__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop::_eval_initial\n"); );
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlTOPp->_initial__TOP__1(vlSymsp);
    vlTOPp->__Vclklast__TOP__clock = vlTOPp->clock;
}

void VTop::final() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop::final\n"); );
    // Variables
    VTop__Syms* __restrict vlSymsp = this->__VlSymsp;
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
}

void VTop::_eval_settle(VTop__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop::_eval_settle\n"); );
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlTOPp->_settle__TOP__3(vlSymsp);
    vlTOPp->__Vm_traceActivity = (1U | vlTOPp->__Vm_traceActivity);
}

VL_INLINE_OPT QData VTop::_change_request(VTop__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop::_change_request\n"); );
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    // Change detection
    QData __req = false;  // Logically a bool
    return __req;
}

#ifdef VL_DEBUG
void VTop::_eval_debug_assertions() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop::_eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((clock & 0xfeU))) {
        Verilated::overWidthError("clock");}
    if (VL_UNLIKELY((reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((io_uart_rxd & 0xfeU))) {
        Verilated::overWidthError("io_uart_rxd");}
}
#endif  // VL_DEBUG

void VTop::_ctor_var_reset() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop::_ctor_var_reset\n"); );
    // Body
    clock = VL_RAND_RESET_I(1);
    reset = VL_RAND_RESET_I(1);
    io_uart_rxd = VL_RAND_RESET_I(1);
    io_uart_txd = VL_RAND_RESET_I(1);
    Top__DOT__boot_io_uartRx_valid = VL_RAND_RESET_I(1);
    Top__DOT__boot_io_initPC_valid = VL_RAND_RESET_I(1);
    Top__DOT__boot_io_initPC_bits = VL_RAND_RESET_I(16);
    Top__DOT__soc_uartTx_txd = VL_RAND_RESET_I(1);
    Top__DOT__boot__DOT__timeCount = VL_RAND_RESET_I(13);
    Top__DOT__boot__DOT___timeCount_T_1 = VL_RAND_RESET_I(13);
    Top__DOT__boot__DOT__inTransStart = VL_RAND_RESET_I(1);
    Top__DOT__boot__DOT__timeOut = VL_RAND_RESET_I(1);
    Top__DOT__boot__DOT__memAddr = VL_RAND_RESET_I(16);
    Top__DOT__boot__DOT__second = VL_RAND_RESET_I(1);
    Top__DOT__boot__DOT__firstData = VL_RAND_RESET_I(8);
    Top__DOT__boot__DOT__fullValid = VL_RAND_RESET_I(1);
    Top__DOT__boot__DOT__lc3State = VL_RAND_RESET_I(2);
    Top__DOT__boot__DOT___T_5 = VL_RAND_RESET_I(1);
    Top__DOT__boot__DOT___memAddr_T_1 = VL_RAND_RESET_I(16);
    Top__DOT__controller__DOT__state = VL_RAND_RESET_I(6);
    Top__DOT__controller__DOT___GEN_17 = VL_RAND_RESET_I(6);
    Top__DOT__controller__DOT___GEN_33 = VL_RAND_RESET_I(6);
    Top__DOT__controller__DOT___GEN_49 = VL_RAND_RESET_I(6);
    Top__DOT__controller__DOT___GEN_73 = VL_RAND_RESET_Q(39);
    Top__DOT__controller__DOT___GEN_94 = VL_RAND_RESET_Q(39);
    Top__DOT__controller__DOT___GEN_115 = VL_RAND_RESET_Q(39);
    Top__DOT__controller__DOT___GEN_116 = VL_RAND_RESET_Q(39);
    Top__DOT__dataPath__DOT__alu_io_inb = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__regfile_io_r1Data = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__iomap_io_r_mem = VL_RAND_RESET_I(1);
    Top__DOT__dataPath__DOT__iomap_io_w_ddr = VL_RAND_RESET_I(1);
    Top__DOT__dataPath__DOT__time_ = VL_RAND_RESET_Q(64);
    Top__DOT__dataPath__DOT___time_c_T_1 = VL_RAND_RESET_Q(64);
    Top__DOT__dataPath__DOT__PC = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__RESET_PC = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__IR = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__MAR = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__MDR = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__KBDR = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__KBSR = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__DDR = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__DSR = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__BEN = VL_RAND_RESET_I(1);
    Top__DOT__dataPath__DOT__N = VL_RAND_RESET_I(1);
    Top__DOT__dataPath__DOT__P = VL_RAND_RESET_I(1);
    Top__DOT__dataPath__DOT__Z = VL_RAND_RESET_I(1);
    Top__DOT__dataPath__DOT__addrOut = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT___PCMUX_T_5 = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT___GEN_11 = VL_RAND_RESET_I(29);
    Top__DOT__dataPath__DOT___DRMUX_T_7 = VL_RAND_RESET_I(3);
    Top__DOT__dataPath__DOT___SR1MUX_T_8 = VL_RAND_RESET_I(3);
    Top__DOT__dataPath__DOT___T = VL_RAND_RESET_I(1);
    Top__DOT__dataPath__DOT__io_uartTx_valid_REG = VL_RAND_RESET_I(1);
    Top__DOT__dataPath__DOT___GEN_18 = VL_RAND_RESET_I(1);
    Top__DOT__dataPath__DOT__PRE_IR = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__END = VL_RAND_RESET_I(1);
    Top__DOT__dataPath__DOT___GEN_23 = VL_RAND_RESET_I(1);
    Top__DOT__dataPath__DOT__regfile__DOT__reg_0 = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__regfile__DOT__reg_1 = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__regfile__DOT__reg_2 = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__regfile__DOT__reg_3 = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__regfile__DOT__reg_4 = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__regfile__DOT__reg_5 = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__regfile__DOT__reg_6 = VL_RAND_RESET_I(16);
    Top__DOT__dataPath__DOT__regfile__DOT__reg_7 = VL_RAND_RESET_I(16);
    Top__DOT__memory__DOT__mem_rdata = VL_RAND_RESET_I(16);
    Top__DOT__memory__DOT__io_R_REG = VL_RAND_RESET_I(1);
    Top__DOT__uartRx__DOT__rxReg_REG = VL_RAND_RESET_I(1);
    Top__DOT__uartRx__DOT__rxReg = VL_RAND_RESET_I(1);
    Top__DOT__uartRx__DOT__shiftReg = VL_RAND_RESET_I(8);
    Top__DOT__uartRx__DOT__cntReg = VL_RAND_RESET_I(20);
    Top__DOT__uartRx__DOT__bitsReg = VL_RAND_RESET_I(4);
    Top__DOT__uartRx__DOT__valReg = VL_RAND_RESET_I(1);
    Top__DOT__uartRx__DOT___cntReg_T_1 = VL_RAND_RESET_I(20);
    Top__DOT__uartRx__DOT___shiftReg_T_1 = VL_RAND_RESET_I(8);
    Top__DOT__uartRx__DOT___bitsReg_T_1 = VL_RAND_RESET_I(4);
    Top__DOT__uartRx__DOT___GEN_0 = VL_RAND_RESET_I(1);
    Top__DOT__uartTx__DOT__tx__DOT__shiftReg = VL_RAND_RESET_I(11);
    Top__DOT__uartTx__DOT__tx__DOT__cntReg = VL_RAND_RESET_I(20);
    Top__DOT__uartTx__DOT__tx__DOT__bitsReg = VL_RAND_RESET_I(4);
    Top__DOT__uartTx__DOT__tx__DOT___io_channel_ready_T = VL_RAND_RESET_I(1);
    Top__DOT__uartTx__DOT__tx__DOT___shiftReg_T_1 = VL_RAND_RESET_I(11);
    Top__DOT__uartTx__DOT__tx__DOT___bitsReg_T_1 = VL_RAND_RESET_I(4);
    Top__DOT__uartTx__DOT__tx__DOT___cntReg_T_1 = VL_RAND_RESET_I(20);
    Top__DOT__uartTx__DOT__buf___DOT__stateReg = VL_RAND_RESET_I(1);
    Top__DOT__uartTx__DOT__buf___DOT__dataReg = VL_RAND_RESET_I(8);
    Top__DOT__uartTx__DOT__buf___DOT___io_in_ready_T = VL_RAND_RESET_I(1);
    Top__DOT__uartTx__DOT__buf___DOT___GEN_1 = VL_RAND_RESET_I(1);
    __Vm_traceActivity = 0;
}
