// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTop.h for the primary calling header

#ifndef _VTOP___024UNIT_H_
#define _VTOP___024UNIT_H_  // guard

#include "verilated_heavy.h"
#include "VTop__Dpi.h"

//==========

class VTop__Syms;
class VTop_VerilatedVcd;


//----------

VL_MODULE(VTop___024unit) {
  public:
    
    // INTERNAL VARIABLES
  private:
    VTop__Syms* __VlSymsp;  // Symbol table
  public:
    
    // CONSTRUCTORS
  private:
    VL_UNCOPYABLE(VTop___024unit);  ///< Copying not allowed
  public:
    VTop___024unit(const char* name = "TOP");
    ~VTop___024unit();
    
    // INTERNAL METHODS
    void __Vconfigure(VTop__Syms* symsp, bool first);
    void __Vdpiimwrap_ram_helper_TOP____024unit(const SData/*15:0*/ rIdx, SData/*15:0*/(&  rdata), const SData/*15:0*/ wIdx, const SData/*15:0*/ wdata, const CData/*0:0*/ wen);
    void __Vdpiimwrap_soc_uartRx_helper_TOP____024unit(const CData/*0:0*/ rxd);
    void __Vdpiimwrap_soc_uartTx_helper_TOP____024unit(CData/*0:0*/(&  txd));
    void __Vdpiimwrap_uart_helper_TOP____024unit(const CData/*7:0*/ sendData, const CData/*0:0*/ sendData_valid, CData/*0:0*/(&  sendData_ready), CData/*7:0*/(&  recvData), CData/*0:0*/(&  recvData_valid), const CData/*0:0*/ recvData_ready);
  private:
    void _ctor_var_reset() VL_ATTR_COLD;
  public:
    static void traceInit(VerilatedVcd* vcdp, void* userthis, uint32_t code);
    static void traceFull(VerilatedVcd* vcdp, void* userthis, uint32_t code);
    static void traceChg(VerilatedVcd* vcdp, void* userthis, uint32_t code);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

//----------


#endif  // guard
