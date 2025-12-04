// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary design header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef _VTOP_H_
#define _VTOP_H_  // guard

#include "verilated_heavy.h"
#include "VTop__Dpi.h"

//==========

class VTop__Syms;
class VTop_VerilatedVcd;
class VTop___024unit;


//----------

VL_MODULE(VTop) {
  public:
    // CELLS
    // Public to allow access to /*verilator_public*/ items;
    // otherwise the application code can consider these internals.
    VTop___024unit* __PVT____024unit;
    
    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(clock,0,0);
    VL_IN8(reset,0,0);
    VL_IN8(io_uart_rxd,0,0);
    VL_OUT8(io_uart_txd,0,0);
    
    // LOCAL SIGNALS
    // Internals; generally not touched by application code
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ Top__DOT__boot_io_uartRx_valid;
        CData/*0:0*/ Top__DOT__boot_io_initPC_valid;
        CData/*0:0*/ Top__DOT__soc_uartTx_txd;
        CData/*0:0*/ Top__DOT__boot__DOT__inTransStart;
        CData/*0:0*/ Top__DOT__boot__DOT__timeOut;
        CData/*0:0*/ Top__DOT__boot__DOT__second;
        CData/*7:0*/ Top__DOT__boot__DOT__firstData;
        CData/*0:0*/ Top__DOT__boot__DOT__fullValid;
        CData/*1:0*/ Top__DOT__boot__DOT__lc3State;
        CData/*0:0*/ Top__DOT__boot__DOT___T_5;
        CData/*5:0*/ Top__DOT__controller__DOT__state;
        CData/*5:0*/ Top__DOT__controller__DOT___GEN_17;
        CData/*5:0*/ Top__DOT__controller__DOT___GEN_33;
        CData/*5:0*/ Top__DOT__controller__DOT___GEN_49;
        CData/*0:0*/ Top__DOT__dataPath__DOT__iomap_io_r_mem;
        CData/*0:0*/ Top__DOT__dataPath__DOT__iomap_io_w_ddr;
        CData/*0:0*/ Top__DOT__dataPath__DOT__BEN;
        CData/*0:0*/ Top__DOT__dataPath__DOT__N;
        CData/*0:0*/ Top__DOT__dataPath__DOT__P;
        CData/*0:0*/ Top__DOT__dataPath__DOT__Z;
        CData/*2:0*/ Top__DOT__dataPath__DOT___DRMUX_T_7;
        CData/*2:0*/ Top__DOT__dataPath__DOT___SR1MUX_T_8;
        CData/*0:0*/ Top__DOT__dataPath__DOT___T;
        CData/*0:0*/ Top__DOT__dataPath__DOT__io_uartTx_valid_REG;
        CData/*0:0*/ Top__DOT__dataPath__DOT___GEN_18;
        CData/*0:0*/ Top__DOT__dataPath__DOT__END;
        CData/*0:0*/ Top__DOT__dataPath__DOT___GEN_23;
        CData/*0:0*/ Top__DOT__memory__DOT__io_R_REG;
        CData/*0:0*/ Top__DOT__uartRx__DOT__rxReg_REG;
        CData/*0:0*/ Top__DOT__uartRx__DOT__rxReg;
        CData/*7:0*/ Top__DOT__uartRx__DOT__shiftReg;
        CData/*3:0*/ Top__DOT__uartRx__DOT__bitsReg;
        CData/*0:0*/ Top__DOT__uartRx__DOT__valReg;
        CData/*7:0*/ Top__DOT__uartRx__DOT___shiftReg_T_1;
        CData/*3:0*/ Top__DOT__uartRx__DOT___bitsReg_T_1;
        CData/*0:0*/ Top__DOT__uartRx__DOT___GEN_0;
        CData/*3:0*/ Top__DOT__uartTx__DOT__tx__DOT__bitsReg;
        CData/*0:0*/ Top__DOT__uartTx__DOT__tx__DOT___io_channel_ready_T;
        CData/*3:0*/ Top__DOT__uartTx__DOT__tx__DOT___bitsReg_T_1;
        CData/*0:0*/ Top__DOT__uartTx__DOT__buf___DOT__stateReg;
        CData/*7:0*/ Top__DOT__uartTx__DOT__buf___DOT__dataReg;
        CData/*0:0*/ Top__DOT__uartTx__DOT__buf___DOT___io_in_ready_T;
        CData/*0:0*/ Top__DOT__uartTx__DOT__buf___DOT___GEN_1;
        SData/*15:0*/ Top__DOT__boot_io_initPC_bits;
        SData/*12:0*/ Top__DOT__boot__DOT__timeCount;
        SData/*12:0*/ Top__DOT__boot__DOT___timeCount_T_1;
        SData/*15:0*/ Top__DOT__boot__DOT__memAddr;
        SData/*15:0*/ Top__DOT__boot__DOT___memAddr_T_1;
        SData/*15:0*/ Top__DOT__dataPath__DOT__alu_io_inb;
        SData/*15:0*/ Top__DOT__dataPath__DOT__regfile_io_r1Data;
        SData/*15:0*/ Top__DOT__dataPath__DOT__PC;
        SData/*15:0*/ Top__DOT__dataPath__DOT__RESET_PC;
        SData/*15:0*/ Top__DOT__dataPath__DOT__IR;
        SData/*15:0*/ Top__DOT__dataPath__DOT__MAR;
        SData/*15:0*/ Top__DOT__dataPath__DOT__MDR;
        SData/*15:0*/ Top__DOT__dataPath__DOT__KBDR;
        SData/*15:0*/ Top__DOT__dataPath__DOT__KBSR;
        SData/*15:0*/ Top__DOT__dataPath__DOT__DDR;
        SData/*15:0*/ Top__DOT__dataPath__DOT__DSR;
        SData/*15:0*/ Top__DOT__dataPath__DOT__addrOut;
        SData/*15:0*/ Top__DOT__dataPath__DOT___PCMUX_T_5;
        SData/*15:0*/ Top__DOT__dataPath__DOT__PRE_IR;
        SData/*15:0*/ Top__DOT__dataPath__DOT__regfile__DOT__reg_0;
        SData/*15:0*/ Top__DOT__dataPath__DOT__regfile__DOT__reg_1;
    };
    struct {
        SData/*15:0*/ Top__DOT__dataPath__DOT__regfile__DOT__reg_2;
        SData/*15:0*/ Top__DOT__dataPath__DOT__regfile__DOT__reg_3;
        SData/*15:0*/ Top__DOT__dataPath__DOT__regfile__DOT__reg_4;
        SData/*15:0*/ Top__DOT__dataPath__DOT__regfile__DOT__reg_5;
        SData/*15:0*/ Top__DOT__dataPath__DOT__regfile__DOT__reg_6;
        SData/*15:0*/ Top__DOT__dataPath__DOT__regfile__DOT__reg_7;
        SData/*15:0*/ Top__DOT__memory__DOT__mem_rdata;
        SData/*10:0*/ Top__DOT__uartTx__DOT__tx__DOT__shiftReg;
        SData/*10:0*/ Top__DOT__uartTx__DOT__tx__DOT___shiftReg_T_1;
        IData/*28:0*/ Top__DOT__dataPath__DOT___GEN_11;
        IData/*19:0*/ Top__DOT__uartRx__DOT__cntReg;
        IData/*19:0*/ Top__DOT__uartRx__DOT___cntReg_T_1;
        IData/*19:0*/ Top__DOT__uartTx__DOT__tx__DOT__cntReg;
        IData/*19:0*/ Top__DOT__uartTx__DOT__tx__DOT___cntReg_T_1;
        QData/*38:0*/ Top__DOT__controller__DOT___GEN_73;
        QData/*38:0*/ Top__DOT__controller__DOT___GEN_94;
        QData/*38:0*/ Top__DOT__controller__DOT___GEN_115;
        QData/*38:0*/ Top__DOT__controller__DOT___GEN_116;
        QData/*63:0*/ Top__DOT__dataPath__DOT__time_;
        QData/*63:0*/ Top__DOT__dataPath__DOT___time_c_T_1;
    };
    
    // LOCAL VARIABLES
    // Internals; generally not touched by application code
    CData/*0:0*/ __Vclklast__TOP__clock;
    IData/*31:0*/ __Vm_traceActivity;
    
    // INTERNAL VARIABLES
    // Internals; generally not touched by application code
    VTop__Syms* __VlSymsp;  // Symbol table
    
    // CONSTRUCTORS
  private:
    VL_UNCOPYABLE(VTop);  ///< Copying not allowed
  public:
    /// Construct the model; called by application code
    /// The special name  may be used to make a wrapper with a
    /// single model invisible with respect to DPI scope names.
    VTop(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    ~VTop();
    /// Trace signals in the model; called by application code
    void trace(VerilatedVcdC* tfp, int levels, int options = 0);
    
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval();
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    
    // INTERNAL METHODS
  private:
    static void _eval_initial_loop(VTop__Syms* __restrict vlSymsp);
  public:
    void __Vconfigure(VTop__Syms* symsp, bool first);
  private:
    static QData _change_request(VTop__Syms* __restrict vlSymsp);
    void _ctor_var_reset() VL_ATTR_COLD;
  public:
    static void _eval(VTop__Syms* __restrict vlSymsp);
  private:
#ifdef VL_DEBUG
    void _eval_debug_assertions();
#endif  // VL_DEBUG
  public:
    static void _eval_initial(VTop__Syms* __restrict vlSymsp) VL_ATTR_COLD;
    static void _eval_settle(VTop__Syms* __restrict vlSymsp) VL_ATTR_COLD;
    static void _initial__TOP__1(VTop__Syms* __restrict vlSymsp) VL_ATTR_COLD;
    static void _sequent__TOP__2(VTop__Syms* __restrict vlSymsp);
    static void _settle__TOP__3(VTop__Syms* __restrict vlSymsp) VL_ATTR_COLD;
    static void traceChgThis(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code);
    static void traceChgThis__2(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code);
    static void traceChgThis__3(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code);
    static void traceChgThis__4(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code);
    static void traceFullThis(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) VL_ATTR_COLD;
    static void traceFullThis__1(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) VL_ATTR_COLD;
    static void traceInitThis(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) VL_ATTR_COLD;
    static void traceInitThis__1(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) VL_ATTR_COLD;
    static void traceInit(VerilatedVcd* vcdp, void* userthis, uint32_t code);
    static void traceFull(VerilatedVcd* vcdp, void* userthis, uint32_t code);
    static void traceChg(VerilatedVcd* vcdp, void* userthis, uint32_t code);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

//----------


#endif  // guard
