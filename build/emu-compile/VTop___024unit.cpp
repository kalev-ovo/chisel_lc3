// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTop.h for the primary calling header

#include "VTop___024unit.h"
#include "VTop__Syms.h"

#include "verilated_dpi.h"

//==========

VL_CTOR_IMP(VTop___024unit) {
    // Reset internal values
    // Reset structure values
    _ctor_var_reset();
}

void VTop___024unit::__Vconfigure(VTop__Syms* vlSymsp, bool first) {
    if (0 && first) {}  // Prevent unused
    this->__VlSymsp = vlSymsp;
}

VTop___024unit::~VTop___024unit() {
}

VL_INLINE_OPT void VTop___024unit::__Vdpiimwrap_uart_helper_TOP____024unit(const CData/*7:0*/ sendData, const CData/*0:0*/ sendData_valid, CData/*0:0*/(&  sendData_ready), CData/*7:0*/(&  recvData), CData/*0:0*/(&  recvData_valid), const CData/*0:0*/ recvData_ready) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTop___024unit::__Vdpiimwrap_uart_helper_TOP____024unit\n"); );
    // Body
    char sendData__Vcvt;
    sendData__Vcvt = sendData;
    unsigned char sendData_valid__Vcvt;
    sendData_valid__Vcvt = sendData_valid;
    unsigned char sendData_ready__Vcvt;
    char recvData__Vcvt;
    unsigned char recvData_valid__Vcvt;
    unsigned char recvData_ready__Vcvt;
    recvData_ready__Vcvt = recvData_ready;
    uart_helper(sendData__Vcvt, sendData_valid__Vcvt, &sendData_ready__Vcvt, &recvData__Vcvt, &recvData_valid__Vcvt, recvData_ready__Vcvt);
    sendData_ready = (1U & sendData_ready__Vcvt);
    recvData = (0xffU & recvData__Vcvt);
    recvData_valid = (1U & recvData_valid__Vcvt);
}

VL_INLINE_OPT void VTop___024unit::__Vdpiimwrap_soc_uartRx_helper_TOP____024unit(const CData/*0:0*/ rxd) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTop___024unit::__Vdpiimwrap_soc_uartRx_helper_TOP____024unit\n"); );
    // Body
    unsigned char rxd__Vcvt;
    rxd__Vcvt = rxd;
    soc_uartRx_helper(rxd__Vcvt);
}

VL_INLINE_OPT void VTop___024unit::__Vdpiimwrap_soc_uartTx_helper_TOP____024unit(CData/*0:0*/(&  txd)) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTop___024unit::__Vdpiimwrap_soc_uartTx_helper_TOP____024unit\n"); );
    // Body
    unsigned char txd__Vcvt;
    soc_uartTx_helper(&txd__Vcvt);
    txd = (1U & txd__Vcvt);
}

VL_INLINE_OPT void VTop___024unit::__Vdpiimwrap_ram_helper_TOP____024unit(const SData/*15:0*/ rIdx, SData/*15:0*/(&  rdata), const SData/*15:0*/ wIdx, const SData/*15:0*/ wdata, const CData/*0:0*/ wen) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTop___024unit::__Vdpiimwrap_ram_helper_TOP____024unit\n"); );
    // Body
    short int rIdx__Vcvt;
    rIdx__Vcvt = rIdx;
    short int rdata__Vcvt;
    short int wIdx__Vcvt;
    wIdx__Vcvt = wIdx;
    short int wdata__Vcvt;
    wdata__Vcvt = wdata;
    unsigned char wen__Vcvt;
    wen__Vcvt = wen;
    ram_helper(rIdx__Vcvt, &rdata__Vcvt, wIdx__Vcvt, wdata__Vcvt, wen__Vcvt);
    rdata = (0xffffU & rdata__Vcvt);
}

void VTop___024unit::_ctor_var_reset() {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTop___024unit::_ctor_var_reset\n"); );
}
