// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VTop__Syms.h"


//======================

void VTop::trace(VerilatedVcdC* tfp, int, int) {
    tfp->spTrace()->addCallback(&VTop::traceInit, &VTop::traceFull, &VTop::traceChg, this);
}
void VTop::traceInit(VerilatedVcd* vcdp, void* userthis, uint32_t code) {
    // Callback from vcd->open()
    VTop* t = (VTop*)userthis;
    VTop__Syms* __restrict vlSymsp = t->__VlSymsp;  // Setup global symbol table
    if (!Verilated::calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
                        "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vcdp->scopeEscape(' ');
    t->traceInitThis(vlSymsp, vcdp, code);
    vcdp->scopeEscape('.');
}
void VTop::traceFull(VerilatedVcd* vcdp, void* userthis, uint32_t code) {
    // Callback from vcd->dump()
    VTop* t = (VTop*)userthis;
    VTop__Syms* __restrict vlSymsp = t->__VlSymsp;  // Setup global symbol table
    t->traceFullThis(vlSymsp, vcdp, code);
}

//======================


void VTop::traceInitThis(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    vcdp->module(vlSymsp->name());  // Setup signal names
    // Body
    {
        vlTOPp->traceInitThis__1(vlSymsp, vcdp, code);
    }
}

void VTop::traceFullThis(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    // Body
    {
        vlTOPp->traceFullThis__1(vlSymsp, vcdp, code);
    }
    // Final
    vlTOPp->__Vm_traceActivity = 0U;
}

void VTop::traceInitThis__1(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    // Body
    {
        vcdp->declBit(c+1049,"clock", false,-1);
        vcdp->declBit(c+1057,"reset", false,-1);
        vcdp->declBit(c+1065,"io_uart_rxd", false,-1);
        vcdp->declBit(c+1073,"io_uart_txd", false,-1);
        vcdp->declBit(c+1049,"Top clock", false,-1);
        vcdp->declBit(c+1057,"Top reset", false,-1);
        vcdp->declBit(c+1065,"Top io_uart_rxd", false,-1);
        vcdp->declBit(c+1073,"Top io_uart_txd", false,-1);
        vcdp->declBit(c+1049,"Top boot_clock", false,-1);
        vcdp->declBit(c+1057,"Top boot_reset", false,-1);
        vcdp->declBit(c+1081,"Top boot_io_uartRx_ready", false,-1);
        vcdp->declBit(c+1,"Top boot_io_uartRx_valid", false,-1);
        vcdp->declBus(c+481,"Top boot_io_uartRx_bits", false,-1, 7,0);
        vcdp->declBit(c+489,"Top boot_io_work", false,-1);
        vcdp->declBit(c+9,"Top boot_io_initPC_valid", false,-1);
        vcdp->declBus(c+17,"Top boot_io_initPC_bits", false,-1, 15,0);
        vcdp->declBus(c+1089,"Top boot_io_initMem_raddr", false,-1, 15,0);
        vcdp->declBus(c+1089,"Top boot_io_initMem_rdata", false,-1, 15,0);
        vcdp->declBus(c+497,"Top boot_io_initMem_waddr", false,-1, 15,0);
        vcdp->declBus(c+505,"Top boot_io_initMem_wdata", false,-1, 15,0);
        vcdp->declBit(c+25,"Top boot_io_initMem_wen", false,-1);
        vcdp->declBit(c+1097,"Top boot_io_initMem_R", false,-1);
        vcdp->declBit(c+1097,"Top boot_io_initMem_mio_en", false,-1);
        vcdp->declBit(c+1049,"Top controller_clock", false,-1);
        vcdp->declBit(c+1057,"Top controller_reset", false,-1);
        vcdp->declBus(c+1105,"Top controller_io_in_sig", false,-1, 9,0);
        vcdp->declBit(c+1097,"Top controller_io_in_int", false,-1);
        vcdp->declBit(c+513,"Top controller_io_in_r", false,-1);
        vcdp->declBus(c+521,"Top controller_io_in_ir", false,-1, 3,0);
        vcdp->declBit(c+529,"Top controller_io_in_ben", false,-1);
        vcdp->declBit(c+1097,"Top controller_io_in_psr", false,-1);
        vcdp->declBit(c+33,"Top controller_io_out_LD_MAR", false,-1);
        vcdp->declBit(c+41,"Top controller_io_out_LD_MDR", false,-1);
        vcdp->declBit(c+49,"Top controller_io_out_LD_IR", false,-1);
        vcdp->declBit(c+57,"Top controller_io_out_LD_BEN", false,-1);
        vcdp->declBit(c+65,"Top controller_io_out_LD_REG", false,-1);
        vcdp->declBit(c+73,"Top controller_io_out_LD_CC", false,-1);
        vcdp->declBit(c+81,"Top controller_io_out_LD_PC", false,-1);
        vcdp->declBit(c+89,"Top controller_io_out_LD_PRIV", false,-1);
        vcdp->declBit(c+97,"Top controller_io_out_LD_SAVEDSSP", false,-1);
        vcdp->declBit(c+105,"Top controller_io_out_LD_SAVEDUSP", false,-1);
        vcdp->declBit(c+113,"Top controller_io_out_LD_VECTOR", false,-1);
        vcdp->declBit(c+121,"Top controller_io_out_GATE_PC", false,-1);
        vcdp->declBit(c+129,"Top controller_io_out_GATE_MDR", false,-1);
        vcdp->declBit(c+137,"Top controller_io_out_GATE_ALU", false,-1);
        vcdp->declBit(c+145,"Top controller_io_out_GATE_MARMUX", false,-1);
        vcdp->declBit(c+153,"Top controller_io_out_GATE_VECTOR", false,-1);
        vcdp->declBit(c+161,"Top controller_io_out_GATE_PC1", false,-1);
        vcdp->declBit(c+169,"Top controller_io_out_GATE_PSR", false,-1);
        vcdp->declBit(c+177,"Top controller_io_out_GATE_SP", false,-1);
        vcdp->declBus(c+185,"Top controller_io_out_PC_MUX", false,-1, 1,0);
        vcdp->declBus(c+193,"Top controller_io_out_DR_MUX", false,-1, 1,0);
        vcdp->declBus(c+201,"Top controller_io_out_SR1_MUX", false,-1, 1,0);
        vcdp->declBit(c+209,"Top controller_io_out_ADDR1_MUX", false,-1);
        vcdp->declBus(c+217,"Top controller_io_out_ADDR2_MUX", false,-1, 1,0);
        vcdp->declBus(c+225,"Top controller_io_out_SP_MUX", false,-1, 1,0);
        vcdp->declBit(c+233,"Top controller_io_out_MAR_MUX", false,-1);
        vcdp->declBus(c+241,"Top controller_io_out_VECTOR_MUX", false,-1, 1,0);
        vcdp->declBit(c+249,"Top controller_io_out_PSR_MUX", false,-1);
        vcdp->declBus(c+257,"Top controller_io_out_ALUK", false,-1, 1,0);
        vcdp->declBit(c+265,"Top controller_io_out_MIO_EN", false,-1);
        vcdp->declBit(c+273,"Top controller_io_out_R_W", false,-1);
        vcdp->declBit(c+281,"Top controller_io_out_SET_PRIV", false,-1);
        vcdp->declBus(c+537,"Top controller_io_state", false,-1, 5,0);
        vcdp->declBit(c+489,"Top controller_io_work", false,-1);
        vcdp->declBit(c+545,"Top controller_io_end", false,-1);
        vcdp->declBit(c+1049,"Top dataPath_clock", false,-1);
        vcdp->declBit(c+1057,"Top dataPath_reset", false,-1);
        vcdp->declBit(c+33,"Top dataPath_io_signal_LD_MAR", false,-1);
        vcdp->declBit(c+41,"Top dataPath_io_signal_LD_MDR", false,-1);
        vcdp->declBit(c+49,"Top dataPath_io_signal_LD_IR", false,-1);
        vcdp->declBit(c+57,"Top dataPath_io_signal_LD_BEN", false,-1);
        vcdp->declBit(c+65,"Top dataPath_io_signal_LD_REG", false,-1);
        vcdp->declBit(c+73,"Top dataPath_io_signal_LD_CC", false,-1);
        vcdp->declBit(c+81,"Top dataPath_io_signal_LD_PC", false,-1);
        vcdp->declBit(c+89,"Top dataPath_io_signal_LD_PRIV", false,-1);
        vcdp->declBit(c+97,"Top dataPath_io_signal_LD_SAVEDSSP", false,-1);
        vcdp->declBit(c+105,"Top dataPath_io_signal_LD_SAVEDUSP", false,-1);
        vcdp->declBit(c+113,"Top dataPath_io_signal_LD_VECTOR", false,-1);
        vcdp->declBit(c+121,"Top dataPath_io_signal_GATE_PC", false,-1);
        vcdp->declBit(c+129,"Top dataPath_io_signal_GATE_MDR", false,-1);
        vcdp->declBit(c+137,"Top dataPath_io_signal_GATE_ALU", false,-1);
        vcdp->declBit(c+145,"Top dataPath_io_signal_GATE_MARMUX", false,-1);
        vcdp->declBit(c+153,"Top dataPath_io_signal_GATE_VECTOR", false,-1);
        vcdp->declBit(c+161,"Top dataPath_io_signal_GATE_PC1", false,-1);
        vcdp->declBit(c+169,"Top dataPath_io_signal_GATE_PSR", false,-1);
        vcdp->declBit(c+177,"Top dataPath_io_signal_GATE_SP", false,-1);
        vcdp->declBus(c+185,"Top dataPath_io_signal_PC_MUX", false,-1, 1,0);
        vcdp->declBus(c+193,"Top dataPath_io_signal_DR_MUX", false,-1, 1,0);
        vcdp->declBus(c+201,"Top dataPath_io_signal_SR1_MUX", false,-1, 1,0);
        vcdp->declBit(c+209,"Top dataPath_io_signal_ADDR1_MUX", false,-1);
        vcdp->declBus(c+217,"Top dataPath_io_signal_ADDR2_MUX", false,-1, 1,0);
        vcdp->declBus(c+225,"Top dataPath_io_signal_SP_MUX", false,-1, 1,0);
        vcdp->declBit(c+233,"Top dataPath_io_signal_MAR_MUX", false,-1);
        vcdp->declBus(c+241,"Top dataPath_io_signal_VECTOR_MUX", false,-1, 1,0);
        vcdp->declBit(c+249,"Top dataPath_io_signal_PSR_MUX", false,-1);
        vcdp->declBus(c+257,"Top dataPath_io_signal_ALUK", false,-1, 1,0);
        vcdp->declBit(c+265,"Top dataPath_io_signal_MIO_EN", false,-1);
        vcdp->declBit(c+273,"Top dataPath_io_signal_R_W", false,-1);
        vcdp->declBit(c+281,"Top dataPath_io_signal_SET_PRIV", false,-1);
        vcdp->declBus(c+553,"Top dataPath_io_mem_raddr", false,-1, 15,0);
        vcdp->declBus(c+561,"Top dataPath_io_mem_rdata", false,-1, 15,0);
        vcdp->declBus(c+553,"Top dataPath_io_mem_waddr", false,-1, 15,0);
        vcdp->declBus(c+569,"Top dataPath_io_mem_wdata", false,-1, 15,0);
        vcdp->declBit(c+289,"Top dataPath_io_mem_wen", false,-1);
        vcdp->declBit(c+513,"Top dataPath_io_mem_R", false,-1);
        vcdp->declBit(c+265,"Top dataPath_io_mem_mio_en", false,-1);
        vcdp->declBus(c+1105,"Top dataPath_io_out_sig", false,-1, 9,0);
        vcdp->declBit(c+1097,"Top dataPath_io_out_int", false,-1);
        vcdp->declBit(c+513,"Top dataPath_io_out_r", false,-1);
        vcdp->declBus(c+521,"Top dataPath_io_out_ir", false,-1, 3,0);
        vcdp->declBit(c+529,"Top dataPath_io_out_ben", false,-1);
        vcdp->declBit(c+1097,"Top dataPath_io_out_psr", false,-1);
        vcdp->declBit(c+9,"Top dataPath_io_initPC_valid", false,-1);
        vcdp->declBus(c+17,"Top dataPath_io_initPC_bits", false,-1, 15,0);
        vcdp->declBit(c+577,"Top dataPath_io_uartRx_ready", false,-1);
        vcdp->declBit(c+585,"Top dataPath_io_uartRx_valid", false,-1);
        vcdp->declBus(c+481,"Top dataPath_io_uartRx_bits", false,-1, 7,0);
        vcdp->declBit(c+593,"Top dataPath_io_uartTx_ready", false,-1);
        vcdp->declBit(c+601,"Top dataPath_io_uartTx_valid", false,-1);
        vcdp->declBus(c+609,"Top dataPath_io_uartTx_bits", false,-1, 7,0);
        vcdp->declBit(c+545,"Top dataPath_io_end", false,-1);
        vcdp->declBit(c+1049,"Top memory_clock", false,-1);
        vcdp->declBus(c+553,"Top memory_io_raddr", false,-1, 15,0);
        vcdp->declBus(c+561,"Top memory_io_rdata", false,-1, 15,0);
        vcdp->declBus(c+617,"Top memory_io_waddr", false,-1, 15,0);
        vcdp->declBus(c+625,"Top memory_io_wdata", false,-1, 15,0);
        vcdp->declBit(c+297,"Top memory_io_wen", false,-1);
        vcdp->declBit(c+513,"Top memory_io_R", false,-1);
        vcdp->declBit(c+265,"Top memory_io_mio_en", false,-1);
        vcdp->declBit(c+1049,"Top uartRx_clock", false,-1);
        vcdp->declBit(c+1057,"Top uartRx_reset", false,-1);
        vcdp->declBit(c+633,"Top uartRx_io_rxd", false,-1);
        vcdp->declBit(c+641,"Top uartRx_io_channel_ready", false,-1);
        vcdp->declBit(c+649,"Top uartRx_io_channel_valid", false,-1);
        vcdp->declBus(c+481,"Top uartRx_io_channel_bits", false,-1, 7,0);
        vcdp->declBit(c+1049,"Top uartTx_clock", false,-1);
        vcdp->declBit(c+1057,"Top uartTx_reset", false,-1);
        vcdp->declBit(c+657,"Top uartTx_io_txd", false,-1);
        vcdp->declBit(c+593,"Top uartTx_io_channel_ready", false,-1);
        vcdp->declBit(c+601,"Top uartTx_io_channel_valid", false,-1);
        vcdp->declBus(c+609,"Top uartTx_io_channel_bits", false,-1, 7,0);
        vcdp->declBit(c+1049,"Top soc_uartTx_clk", false,-1);
        vcdp->declBit(c+633,"Top soc_uartTx_txd", false,-1);
        vcdp->declBit(c+1049,"Top soc_uartRx_clk", false,-1);
        vcdp->declBit(c+657,"Top soc_uartRx_rxd", false,-1);
        vcdp->declBit(c+1049,"Top boot clock", false,-1);
        vcdp->declBit(c+1057,"Top boot reset", false,-1);
        vcdp->declBit(c+1081,"Top boot io_uartRx_ready", false,-1);
        vcdp->declBit(c+1,"Top boot io_uartRx_valid", false,-1);
        vcdp->declBus(c+481,"Top boot io_uartRx_bits", false,-1, 7,0);
        vcdp->declBit(c+489,"Top boot io_work", false,-1);
        vcdp->declBit(c+9,"Top boot io_initPC_valid", false,-1);
        vcdp->declBus(c+17,"Top boot io_initPC_bits", false,-1, 15,0);
        vcdp->declBus(c+1089,"Top boot io_initMem_raddr", false,-1, 15,0);
        vcdp->declBus(c+1089,"Top boot io_initMem_rdata", false,-1, 15,0);
        vcdp->declBus(c+497,"Top boot io_initMem_waddr", false,-1, 15,0);
        vcdp->declBus(c+505,"Top boot io_initMem_wdata", false,-1, 15,0);
        vcdp->declBit(c+25,"Top boot io_initMem_wen", false,-1);
        vcdp->declBit(c+1097,"Top boot io_initMem_R", false,-1);
        vcdp->declBit(c+1097,"Top boot io_initMem_mio_en", false,-1);
        vcdp->declBus(c+665,"Top boot timeCount", false,-1, 12,0);
        vcdp->declBit(c+673,"Top boot inTransStart", false,-1);
        vcdp->declBit(c+305,"Top boot timeOut", false,-1);
        vcdp->declBus(c+497,"Top boot memAddr", false,-1, 15,0);
        vcdp->declBit(c+681,"Top boot second", false,-1);
        vcdp->declBus(c+689,"Top boot firstData", false,-1, 7,0);
        vcdp->declBus(c+505,"Top boot fullData", false,-1, 15,0);
        vcdp->declBit(c+313,"Top boot fullValid", false,-1);
        vcdp->declBus(c+697,"Top boot lc3State", false,-1, 1,0);
        vcdp->declBit(c+1049,"Top controller clock", false,-1);
        vcdp->declBit(c+1057,"Top controller reset", false,-1);
        vcdp->declBus(c+1105,"Top controller io_in_sig", false,-1, 9,0);
        vcdp->declBit(c+1097,"Top controller io_in_int", false,-1);
        vcdp->declBit(c+513,"Top controller io_in_r", false,-1);
        vcdp->declBus(c+521,"Top controller io_in_ir", false,-1, 3,0);
        vcdp->declBit(c+529,"Top controller io_in_ben", false,-1);
        vcdp->declBit(c+1097,"Top controller io_in_psr", false,-1);
        vcdp->declBit(c+33,"Top controller io_out_LD_MAR", false,-1);
        vcdp->declBit(c+41,"Top controller io_out_LD_MDR", false,-1);
        vcdp->declBit(c+49,"Top controller io_out_LD_IR", false,-1);
        vcdp->declBit(c+57,"Top controller io_out_LD_BEN", false,-1);
        vcdp->declBit(c+65,"Top controller io_out_LD_REG", false,-1);
        vcdp->declBit(c+73,"Top controller io_out_LD_CC", false,-1);
        vcdp->declBit(c+81,"Top controller io_out_LD_PC", false,-1);
        vcdp->declBit(c+89,"Top controller io_out_LD_PRIV", false,-1);
        vcdp->declBit(c+97,"Top controller io_out_LD_SAVEDSSP", false,-1);
        vcdp->declBit(c+105,"Top controller io_out_LD_SAVEDUSP", false,-1);
        vcdp->declBit(c+113,"Top controller io_out_LD_VECTOR", false,-1);
        vcdp->declBit(c+121,"Top controller io_out_GATE_PC", false,-1);
        vcdp->declBit(c+129,"Top controller io_out_GATE_MDR", false,-1);
        vcdp->declBit(c+137,"Top controller io_out_GATE_ALU", false,-1);
        vcdp->declBit(c+145,"Top controller io_out_GATE_MARMUX", false,-1);
        vcdp->declBit(c+153,"Top controller io_out_GATE_VECTOR", false,-1);
        vcdp->declBit(c+161,"Top controller io_out_GATE_PC1", false,-1);
        vcdp->declBit(c+169,"Top controller io_out_GATE_PSR", false,-1);
        vcdp->declBit(c+177,"Top controller io_out_GATE_SP", false,-1);
        vcdp->declBus(c+185,"Top controller io_out_PC_MUX", false,-1, 1,0);
        vcdp->declBus(c+193,"Top controller io_out_DR_MUX", false,-1, 1,0);
        vcdp->declBus(c+201,"Top controller io_out_SR1_MUX", false,-1, 1,0);
        vcdp->declBit(c+209,"Top controller io_out_ADDR1_MUX", false,-1);
        vcdp->declBus(c+217,"Top controller io_out_ADDR2_MUX", false,-1, 1,0);
        vcdp->declBus(c+225,"Top controller io_out_SP_MUX", false,-1, 1,0);
        vcdp->declBit(c+233,"Top controller io_out_MAR_MUX", false,-1);
        vcdp->declBus(c+241,"Top controller io_out_VECTOR_MUX", false,-1, 1,0);
        vcdp->declBit(c+249,"Top controller io_out_PSR_MUX", false,-1);
        vcdp->declBus(c+257,"Top controller io_out_ALUK", false,-1, 1,0);
        vcdp->declBit(c+265,"Top controller io_out_MIO_EN", false,-1);
        vcdp->declBit(c+273,"Top controller io_out_R_W", false,-1);
        vcdp->declBit(c+281,"Top controller io_out_SET_PRIV", false,-1);
        vcdp->declBus(c+537,"Top controller io_state", false,-1, 5,0);
        vcdp->declBit(c+489,"Top controller io_work", false,-1);
        vcdp->declBit(c+545,"Top controller io_end", false,-1);
        vcdp->declBus(c+537,"Top controller state", false,-1, 5,0);
        vcdp->declBit(c+1049,"Top dataPath clock", false,-1);
        vcdp->declBit(c+1057,"Top dataPath reset", false,-1);
        vcdp->declBit(c+33,"Top dataPath io_signal_LD_MAR", false,-1);
        vcdp->declBit(c+41,"Top dataPath io_signal_LD_MDR", false,-1);
        vcdp->declBit(c+49,"Top dataPath io_signal_LD_IR", false,-1);
        vcdp->declBit(c+57,"Top dataPath io_signal_LD_BEN", false,-1);
        vcdp->declBit(c+65,"Top dataPath io_signal_LD_REG", false,-1);
        vcdp->declBit(c+73,"Top dataPath io_signal_LD_CC", false,-1);
        vcdp->declBit(c+81,"Top dataPath io_signal_LD_PC", false,-1);
        vcdp->declBit(c+89,"Top dataPath io_signal_LD_PRIV", false,-1);
        vcdp->declBit(c+97,"Top dataPath io_signal_LD_SAVEDSSP", false,-1);
        vcdp->declBit(c+105,"Top dataPath io_signal_LD_SAVEDUSP", false,-1);
        vcdp->declBit(c+113,"Top dataPath io_signal_LD_VECTOR", false,-1);
        vcdp->declBit(c+121,"Top dataPath io_signal_GATE_PC", false,-1);
        vcdp->declBit(c+129,"Top dataPath io_signal_GATE_MDR", false,-1);
        vcdp->declBit(c+137,"Top dataPath io_signal_GATE_ALU", false,-1);
        vcdp->declBit(c+145,"Top dataPath io_signal_GATE_MARMUX", false,-1);
        vcdp->declBit(c+153,"Top dataPath io_signal_GATE_VECTOR", false,-1);
        vcdp->declBit(c+161,"Top dataPath io_signal_GATE_PC1", false,-1);
        vcdp->declBit(c+169,"Top dataPath io_signal_GATE_PSR", false,-1);
        vcdp->declBit(c+177,"Top dataPath io_signal_GATE_SP", false,-1);
        vcdp->declBus(c+185,"Top dataPath io_signal_PC_MUX", false,-1, 1,0);
        vcdp->declBus(c+193,"Top dataPath io_signal_DR_MUX", false,-1, 1,0);
        vcdp->declBus(c+201,"Top dataPath io_signal_SR1_MUX", false,-1, 1,0);
        vcdp->declBit(c+209,"Top dataPath io_signal_ADDR1_MUX", false,-1);
        vcdp->declBus(c+217,"Top dataPath io_signal_ADDR2_MUX", false,-1, 1,0);
        vcdp->declBus(c+225,"Top dataPath io_signal_SP_MUX", false,-1, 1,0);
        vcdp->declBit(c+233,"Top dataPath io_signal_MAR_MUX", false,-1);
        vcdp->declBus(c+241,"Top dataPath io_signal_VECTOR_MUX", false,-1, 1,0);
        vcdp->declBit(c+249,"Top dataPath io_signal_PSR_MUX", false,-1);
        vcdp->declBus(c+257,"Top dataPath io_signal_ALUK", false,-1, 1,0);
        vcdp->declBit(c+265,"Top dataPath io_signal_MIO_EN", false,-1);
        vcdp->declBit(c+273,"Top dataPath io_signal_R_W", false,-1);
        vcdp->declBit(c+281,"Top dataPath io_signal_SET_PRIV", false,-1);
        vcdp->declBus(c+553,"Top dataPath io_mem_raddr", false,-1, 15,0);
        vcdp->declBus(c+561,"Top dataPath io_mem_rdata", false,-1, 15,0);
        vcdp->declBus(c+553,"Top dataPath io_mem_waddr", false,-1, 15,0);
        vcdp->declBus(c+569,"Top dataPath io_mem_wdata", false,-1, 15,0);
        vcdp->declBit(c+289,"Top dataPath io_mem_wen", false,-1);
        vcdp->declBit(c+513,"Top dataPath io_mem_R", false,-1);
        vcdp->declBit(c+265,"Top dataPath io_mem_mio_en", false,-1);
        vcdp->declBus(c+1105,"Top dataPath io_out_sig", false,-1, 9,0);
        vcdp->declBit(c+1097,"Top dataPath io_out_int", false,-1);
        vcdp->declBit(c+513,"Top dataPath io_out_r", false,-1);
        vcdp->declBus(c+521,"Top dataPath io_out_ir", false,-1, 3,0);
        vcdp->declBit(c+529,"Top dataPath io_out_ben", false,-1);
        vcdp->declBit(c+1097,"Top dataPath io_out_psr", false,-1);
        vcdp->declBit(c+9,"Top dataPath io_initPC_valid", false,-1);
        vcdp->declBus(c+17,"Top dataPath io_initPC_bits", false,-1, 15,0);
        vcdp->declBit(c+577,"Top dataPath io_uartRx_ready", false,-1);
        vcdp->declBit(c+585,"Top dataPath io_uartRx_valid", false,-1);
        vcdp->declBus(c+481,"Top dataPath io_uartRx_bits", false,-1, 7,0);
        vcdp->declBit(c+593,"Top dataPath io_uartTx_ready", false,-1);
        vcdp->declBit(c+601,"Top dataPath io_uartTx_valid", false,-1);
        vcdp->declBus(c+609,"Top dataPath io_uartTx_bits", false,-1, 7,0);
        vcdp->declBit(c+545,"Top dataPath io_end", false,-1);
        vcdp->declBus(c+321,"Top dataPath alu_io_ina", false,-1, 15,0);
        vcdp->declBus(c+329,"Top dataPath alu_io_inb", false,-1, 15,0);
        vcdp->declBus(c+257,"Top dataPath alu_io_op", false,-1, 1,0);
        vcdp->declBus(c+337,"Top dataPath alu_io_out", false,-1, 15,0);
        vcdp->declBit(c+1049,"Top dataPath regfile_clock", false,-1);
        vcdp->declBit(c+1057,"Top dataPath regfile_reset", false,-1);
        vcdp->declBit(c+65,"Top dataPath regfile_io_wen", false,-1);
        vcdp->declBus(c+345,"Top dataPath regfile_io_wAddr", false,-1, 2,0);
        vcdp->declBus(c+353,"Top dataPath regfile_io_r1Addr", false,-1, 2,0);
        vcdp->declBus(c+705,"Top dataPath regfile_io_r2Addr", false,-1, 2,0);
        vcdp->declBus(c+361,"Top dataPath regfile_io_wData", false,-1, 15,0);
        vcdp->declBus(c+321,"Top dataPath regfile_io_r1Data", false,-1, 15,0);
        vcdp->declBus(c+713,"Top dataPath regfile_io_r2Data", false,-1, 15,0);
        vcdp->declBus(c+553,"Top dataPath iomap_io_mar", false,-1, 15,0);
        vcdp->declBit(c+265,"Top dataPath iomap_io_mio_en", false,-1);
        vcdp->declBit(c+273,"Top dataPath iomap_io_r_w", false,-1);
        vcdp->declBit(c+369,"Top dataPath iomap_io_r_kbsr", false,-1);
        vcdp->declBit(c+377,"Top dataPath iomap_io_r_kbdr", false,-1);
        vcdp->declBit(c+385,"Top dataPath iomap_io_r_dsr", false,-1);
        vcdp->declBit(c+393,"Top dataPath iomap_io_r_mem", false,-1);
        vcdp->declBit(c+401,"Top dataPath iomap_io_w_kbsr", false,-1);
        vcdp->declBit(c+409,"Top dataPath iomap_io_w_dsr", false,-1);
        vcdp->declBit(c+417,"Top dataPath iomap_io_w_ddr", false,-1);
        vcdp->declQuad(c+721,"Top dataPath time_", false,-1, 63,0);
        vcdp->declBus(c+737,"Top dataPath PC", false,-1, 15,0);
        vcdp->declBus(c+745,"Top dataPath RESET_PC", false,-1, 15,0);
        vcdp->declBus(c+753,"Top dataPath IR", false,-1, 15,0);
        vcdp->declBus(c+553,"Top dataPath MAR", false,-1, 15,0);
        vcdp->declBus(c+569,"Top dataPath MDR", false,-1, 15,0);
        vcdp->declBus(c+761,"Top dataPath KBDR", false,-1, 15,0);
        vcdp->declBus(c+769,"Top dataPath KBSR", false,-1, 15,0);
        vcdp->declBus(c+777,"Top dataPath DDR", false,-1, 15,0);
        vcdp->declBus(c+785,"Top dataPath DSR", false,-1, 15,0);
        vcdp->declBit(c+529,"Top dataPath BEN", false,-1);
        vcdp->declBit(c+793,"Top dataPath N", false,-1);
        vcdp->declBit(c+801,"Top dataPath P", false,-1);
        vcdp->declBit(c+809,"Top dataPath Z", false,-1);
        vcdp->declBit(c+817,"Top dataPath offset5_signBit", false,-1);
        vcdp->declBus(c+825,"Top dataPath offset5", false,-1, 15,0);
        vcdp->declBit(c+833,"Top dataPath offset6_signBit", false,-1);
        vcdp->declBus(c+841,"Top dataPath offset6", false,-1, 15,0);
        vcdp->declBit(c+849,"Top dataPath offset9_signBit", false,-1);
        vcdp->declBus(c+857,"Top dataPath offset9", false,-1, 15,0);
        vcdp->declBit(c+865,"Top dataPath offset11_signBit", false,-1);
        vcdp->declBus(c+873,"Top dataPath offset11", false,-1, 15,0);
        vcdp->declBus(c+881,"Top dataPath offset8", false,-1, 15,0);
        vcdp->declBus(c+321,"Top dataPath r1Data", false,-1, 15,0);
        vcdp->declBus(c+425,"Top dataPath ADDR1MUX", false,-1, 15,0);
        vcdp->declBus(c+433,"Top dataPath ADDR2MUX", false,-1, 15,0);
        vcdp->declBus(c+441,"Top dataPath addrOut", false,-1, 15,0);
        vcdp->declBus(c+449,"Top dataPath SPMUX", false,-1, 15,0);
        vcdp->declBus(c+457,"Top dataPath MARMUX", false,-1, 15,0);
        vcdp->declBus(c+337,"Top dataPath aluOut", false,-1, 15,0);
        vcdp->declBus(c+361,"Top dataPath GATEOUT", false,-1, 15,0);
        vcdp->declBus(c+713,"Top dataPath r2Data", false,-1, 15,0);
        vcdp->declBit(c+601,"Top dataPath io_uartTx_valid_REG", false,-1);
        vcdp->declBus(c+361,"Top dataPath dstData", false,-1, 15,0);
        vcdp->declBus(c+889,"Top dataPath PRE_IR", false,-1, 15,0);
        vcdp->declBit(c+545,"Top dataPath END", false,-1);
        vcdp->declBus(c+465,"Top dataPath DRMUX", false,-1, 15,0);
        vcdp->declBus(c+473,"Top dataPath SR1MUX", false,-1, 15,0);
        vcdp->declBus(c+321,"Top dataPath alu io_ina", false,-1, 15,0);
        vcdp->declBus(c+329,"Top dataPath alu io_inb", false,-1, 15,0);
        vcdp->declBus(c+257,"Top dataPath alu io_op", false,-1, 1,0);
        vcdp->declBus(c+337,"Top dataPath alu io_out", false,-1, 15,0);
        vcdp->declBit(c+1049,"Top dataPath regfile clock", false,-1);
        vcdp->declBit(c+1057,"Top dataPath regfile reset", false,-1);
        vcdp->declBit(c+65,"Top dataPath regfile io_wen", false,-1);
        vcdp->declBus(c+345,"Top dataPath regfile io_wAddr", false,-1, 2,0);
        vcdp->declBus(c+353,"Top dataPath regfile io_r1Addr", false,-1, 2,0);
        vcdp->declBus(c+705,"Top dataPath regfile io_r2Addr", false,-1, 2,0);
        vcdp->declBus(c+361,"Top dataPath regfile io_wData", false,-1, 15,0);
        vcdp->declBus(c+321,"Top dataPath regfile io_r1Data", false,-1, 15,0);
        vcdp->declBus(c+713,"Top dataPath regfile io_r2Data", false,-1, 15,0);
        vcdp->declBus(c+897,"Top dataPath regfile reg_0", false,-1, 15,0);
        vcdp->declBus(c+905,"Top dataPath regfile reg_1", false,-1, 15,0);
        vcdp->declBus(c+913,"Top dataPath regfile reg_2", false,-1, 15,0);
        vcdp->declBus(c+921,"Top dataPath regfile reg_3", false,-1, 15,0);
        vcdp->declBus(c+929,"Top dataPath regfile reg_4", false,-1, 15,0);
        vcdp->declBus(c+937,"Top dataPath regfile reg_5", false,-1, 15,0);
        vcdp->declBus(c+945,"Top dataPath regfile reg_6", false,-1, 15,0);
        vcdp->declBus(c+953,"Top dataPath regfile reg_7", false,-1, 15,0);
        vcdp->declBus(c+553,"Top dataPath iomap io_mar", false,-1, 15,0);
        vcdp->declBit(c+265,"Top dataPath iomap io_mio_en", false,-1);
        vcdp->declBit(c+273,"Top dataPath iomap io_r_w", false,-1);
        vcdp->declBit(c+369,"Top dataPath iomap io_r_kbsr", false,-1);
        vcdp->declBit(c+377,"Top dataPath iomap io_r_kbdr", false,-1);
        vcdp->declBit(c+385,"Top dataPath iomap io_r_dsr", false,-1);
        vcdp->declBit(c+393,"Top dataPath iomap io_r_mem", false,-1);
        vcdp->declBit(c+401,"Top dataPath iomap io_w_kbsr", false,-1);
        vcdp->declBit(c+409,"Top dataPath iomap io_w_dsr", false,-1);
        vcdp->declBit(c+417,"Top dataPath iomap io_w_ddr", false,-1);
        vcdp->declBit(c+1049,"Top memory clock", false,-1);
        vcdp->declBus(c+553,"Top memory io_raddr", false,-1, 15,0);
        vcdp->declBus(c+561,"Top memory io_rdata", false,-1, 15,0);
        vcdp->declBus(c+617,"Top memory io_waddr", false,-1, 15,0);
        vcdp->declBus(c+625,"Top memory io_wdata", false,-1, 15,0);
        vcdp->declBit(c+297,"Top memory io_wen", false,-1);
        vcdp->declBit(c+513,"Top memory io_R", false,-1);
        vcdp->declBit(c+265,"Top memory io_mio_en", false,-1);
        vcdp->declBit(c+1049,"Top memory mem_clk", false,-1);
        vcdp->declBus(c+553,"Top memory mem_rIdx", false,-1, 15,0);
        vcdp->declBus(c+561,"Top memory mem_rdata", false,-1, 15,0);
        vcdp->declBus(c+617,"Top memory mem_wIdx", false,-1, 15,0);
        vcdp->declBus(c+625,"Top memory mem_wdata", false,-1, 15,0);
        vcdp->declBit(c+297,"Top memory mem_wen", false,-1);
        vcdp->declBit(c+513,"Top memory io_R_REG", false,-1);
        vcdp->declBit(c+1049,"Top memory mem clk", false,-1);
        vcdp->declBus(c+553,"Top memory mem rIdx", false,-1, 15,0);
        vcdp->declBus(c+561,"Top memory mem rdata", false,-1, 15,0);
        vcdp->declBus(c+617,"Top memory mem wIdx", false,-1, 15,0);
        vcdp->declBus(c+625,"Top memory mem wdata", false,-1, 15,0);
        vcdp->declBit(c+297,"Top memory mem wen", false,-1);
        vcdp->declBit(c+1049,"Top uartRx clock", false,-1);
        vcdp->declBit(c+1057,"Top uartRx reset", false,-1);
        vcdp->declBit(c+633,"Top uartRx io_rxd", false,-1);
        vcdp->declBit(c+641,"Top uartRx io_channel_ready", false,-1);
        vcdp->declBit(c+649,"Top uartRx io_channel_valid", false,-1);
        vcdp->declBus(c+481,"Top uartRx io_channel_bits", false,-1, 7,0);
        vcdp->declBus(c+1113,"Top uartRx BIT_CNT", false,-1, 8,0);
        vcdp->declBit(c+961,"Top uartRx rxReg_REG", false,-1);
        vcdp->declBit(c+969,"Top uartRx rxReg", false,-1);
        vcdp->declBus(c+481,"Top uartRx shiftReg", false,-1, 7,0);
        vcdp->declBus(c+977,"Top uartRx cntReg", false,-1, 19,0);
        vcdp->declBus(c+985,"Top uartRx bitsReg", false,-1, 3,0);
        vcdp->declBit(c+649,"Top uartRx valReg", false,-1);
        vcdp->declBit(c+1049,"Top uartTx clock", false,-1);
        vcdp->declBit(c+1057,"Top uartTx reset", false,-1);
        vcdp->declBit(c+657,"Top uartTx io_txd", false,-1);
        vcdp->declBit(c+593,"Top uartTx io_channel_ready", false,-1);
        vcdp->declBit(c+601,"Top uartTx io_channel_valid", false,-1);
        vcdp->declBus(c+609,"Top uartTx io_channel_bits", false,-1, 7,0);
        vcdp->declBit(c+1049,"Top uartTx tx_clock", false,-1);
        vcdp->declBit(c+1057,"Top uartTx tx_reset", false,-1);
        vcdp->declBit(c+657,"Top uartTx tx_io_txd", false,-1);
        vcdp->declBit(c+993,"Top uartTx tx_io_channel_ready", false,-1);
        vcdp->declBit(c+1001,"Top uartTx tx_io_channel_valid", false,-1);
        vcdp->declBus(c+1009,"Top uartTx tx_io_channel_bits", false,-1, 7,0);
        vcdp->declBit(c+1049,"Top uartTx buf__clock", false,-1);
        vcdp->declBit(c+1057,"Top uartTx buf__reset", false,-1);
        vcdp->declBit(c+593,"Top uartTx buf__io_in_ready", false,-1);
        vcdp->declBit(c+601,"Top uartTx buf__io_in_valid", false,-1);
        vcdp->declBus(c+609,"Top uartTx buf__io_in_bits", false,-1, 7,0);
        vcdp->declBit(c+993,"Top uartTx buf__io_out_ready", false,-1);
        vcdp->declBit(c+1001,"Top uartTx buf__io_out_valid", false,-1);
        vcdp->declBus(c+1009,"Top uartTx buf__io_out_bits", false,-1, 7,0);
        vcdp->declBit(c+1049,"Top uartTx tx clock", false,-1);
        vcdp->declBit(c+1057,"Top uartTx tx reset", false,-1);
        vcdp->declBit(c+657,"Top uartTx tx io_txd", false,-1);
        vcdp->declBit(c+993,"Top uartTx tx io_channel_ready", false,-1);
        vcdp->declBit(c+1001,"Top uartTx tx io_channel_valid", false,-1);
        vcdp->declBus(c+1009,"Top uartTx tx io_channel_bits", false,-1, 7,0);
        vcdp->declBus(c+1113,"Top uartTx tx BIT_CNT", false,-1, 8,0);
        vcdp->declBus(c+1017,"Top uartTx tx shiftReg", false,-1, 10,0);
        vcdp->declBus(c+1025,"Top uartTx tx cntReg", false,-1, 19,0);
        vcdp->declBus(c+1033,"Top uartTx tx bitsReg", false,-1, 3,0);
        vcdp->declBus(c+1041,"Top uartTx tx shift", false,-1, 9,0);
        vcdp->declBit(c+1049,"Top uartTx buf_ clock", false,-1);
        vcdp->declBit(c+1057,"Top uartTx buf_ reset", false,-1);
        vcdp->declBit(c+593,"Top uartTx buf_ io_in_ready", false,-1);
        vcdp->declBit(c+601,"Top uartTx buf_ io_in_valid", false,-1);
        vcdp->declBus(c+609,"Top uartTx buf_ io_in_bits", false,-1, 7,0);
        vcdp->declBit(c+993,"Top uartTx buf_ io_out_ready", false,-1);
        vcdp->declBit(c+1001,"Top uartTx buf_ io_out_valid", false,-1);
        vcdp->declBus(c+1009,"Top uartTx buf_ io_out_bits", false,-1, 7,0);
        vcdp->declBit(c+1001,"Top uartTx buf_ stateReg", false,-1);
        vcdp->declBus(c+1009,"Top uartTx buf_ dataReg", false,-1, 7,0);
        vcdp->declBit(c+1049,"Top soc_uartTx clk", false,-1);
        vcdp->declBit(c+633,"Top soc_uartTx txd", false,-1);
        vcdp->declBit(c+1049,"Top soc_uartRx clk", false,-1);
        vcdp->declBit(c+657,"Top soc_uartRx rxd", false,-1);
    }
}

void VTop::traceFullThis__1(VTop__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    VTop* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    // Body
    {
        vcdp->fullBit(c+1,(vlTOPp->Top__DOT__boot_io_uartRx_valid));
        vcdp->fullBit(c+9,(vlTOPp->Top__DOT__boot_io_initPC_valid));
        vcdp->fullBus(c+17,(vlTOPp->Top__DOT__boot_io_initPC_bits),16);
        vcdp->fullBit(c+25,(((1U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                             & (IData)(vlTOPp->Top__DOT__boot__DOT__fullValid))));
        vcdp->fullBit(c+33,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x26U)))));
        vcdp->fullBit(c+41,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x25U)))));
        vcdp->fullBit(c+49,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x24U)))));
        vcdp->fullBit(c+57,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x23U)))));
        vcdp->fullBit(c+65,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x22U)))));
        vcdp->fullBit(c+73,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x21U)))));
        vcdp->fullBit(c+81,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x20U)))));
        vcdp->fullBit(c+89,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x1fU)))));
        vcdp->fullBit(c+97,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 0x1eU)))));
        vcdp->fullBit(c+105,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0x1dU)))));
        vcdp->fullBit(c+113,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0x1cU)))));
        vcdp->fullBit(c+121,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0x1bU)))));
        vcdp->fullBit(c+129,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0x1aU)))));
        vcdp->fullBit(c+137,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0x19U)))));
        vcdp->fullBit(c+145,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0x18U)))));
        vcdp->fullBit(c+153,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0x17U)))));
        vcdp->fullBit(c+161,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0x16U)))));
        vcdp->fullBit(c+169,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0x15U)))));
        vcdp->fullBit(c+177,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0x14U)))));
        vcdp->fullBus(c+185,((3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0x12U)))),2);
        vcdp->fullBus(c+193,((3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0x10U)))),2);
        vcdp->fullBus(c+201,((3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0xeU)))),2);
        vcdp->fullBit(c+209,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0xdU)))));
        vcdp->fullBus(c+217,((3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 0xbU)))),2);
        vcdp->fullBus(c+225,((3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 9U)))),2);
        vcdp->fullBit(c+233,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 8U)))));
        vcdp->fullBus(c+241,((3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 6U)))),2);
        vcdp->fullBit(c+249,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 5U)))));
        vcdp->fullBus(c+257,((3U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 3U)))),2);
        vcdp->fullBit(c+265,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 2U)))));
        vcdp->fullBit(c+273,((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                            >> 1U)))));
        vcdp->fullBit(c+281,((1U & (IData)(vlTOPp->Top__DOT__controller__DOT___GEN_116))));
        vcdp->fullBit(c+289,((1U & ((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                             >> 2U)) 
                                    & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                               >> 1U))))));
        vcdp->fullBit(c+297,((1U & ((2U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State))
                                     ? ((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                 >> 2U)) 
                                        & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                   >> 1U)))
                                     : ((1U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                                        & (IData)(vlTOPp->Top__DOT__boot__DOT__fullValid))))));
        vcdp->fullBit(c+305,(vlTOPp->Top__DOT__boot__DOT__timeOut));
        vcdp->fullBit(c+313,(vlTOPp->Top__DOT__boot__DOT__fullValid));
        vcdp->fullBus(c+321,(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data),16);
        vcdp->fullBus(c+329,(vlTOPp->Top__DOT__dataPath__DOT__alu_io_inb),16);
        vcdp->fullBus(c+337,((0xffffU & ((0U == (3U 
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
        vcdp->fullBus(c+345,(vlTOPp->Top__DOT__dataPath__DOT___DRMUX_T_7),3);
        vcdp->fullBus(c+353,(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8),3);
        vcdp->fullBus(c+361,((0xffffU & vlTOPp->Top__DOT__dataPath__DOT___GEN_11)),16);
        vcdp->fullBit(c+369,((((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                        >> 2U)) & (~ (IData)(
                                                             (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                              >> 1U)))) 
                              & (0xfe00U == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)))));
        vcdp->fullBit(c+377,((((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                        >> 2U)) & (~ (IData)(
                                                             (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                              >> 1U)))) 
                              & ((0xfe00U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                                 & (0xfe02U == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR))))));
        vcdp->fullBit(c+385,((((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                        >> 2U)) & (~ (IData)(
                                                             (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                              >> 1U)))) 
                              & ((0xfe00U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                                 & ((0xfe02U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                                    & (0xfe04U == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)))))));
        vcdp->fullBit(c+393,(vlTOPp->Top__DOT__dataPath__DOT__iomap_io_r_mem));
        vcdp->fullBit(c+401,(((~ ((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 2U)) 
                                  & (~ (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                >> 1U))))) 
                              & (((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 2U)) 
                                  & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                             >> 1U))) 
                                 & (0xfe00U == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR))))));
        vcdp->fullBit(c+409,(((~ ((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 2U)) 
                                  & (~ (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                >> 1U))))) 
                              & (((IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                           >> 2U)) 
                                  & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                             >> 1U))) 
                                 & ((0xfe00U != (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)) 
                                    & (0xfe04U == (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)))))));
        vcdp->fullBit(c+417,(vlTOPp->Top__DOT__dataPath__DOT__iomap_io_w_ddr));
        vcdp->fullBus(c+425,(((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                             >> 0xdU)))
                               ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile_io_r1Data)
                               : (IData)(vlTOPp->Top__DOT__dataPath__DOT__PC))),16);
        vcdp->fullBus(c+433,(((3U == (3U & (IData)(
                                                   (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                    >> 0xbU))))
                               ? ((((0x400U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                     ? 0x1fU : 0U) 
                                   << 0xbU) | (0x7ffU 
                                               & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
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
                                       ? ((((0x20U 
                                             & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                             ? 0x3ffU
                                             : 0U) 
                                           << 6U) | 
                                          (0x3fU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                       : 0U)))),16);
        vcdp->fullBus(c+441,(vlTOPp->Top__DOT__dataPath__DOT__addrOut),16);
        vcdp->fullBus(c+449,(((2U == (3U & (IData)(
                                                   (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                    >> 9U))))
                               ? 7U : ((1U == (3U & (IData)(
                                                            (vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                                             >> 9U))))
                                        ? 5U : 6U))),16);
        vcdp->fullBus(c+457,(((1U & (IData)((vlTOPp->Top__DOT__controller__DOT___GEN_116 
                                             >> 8U)))
                               ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__addrOut)
                               : (0xffU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))),16);
        vcdp->fullBus(c+465,(vlTOPp->Top__DOT__dataPath__DOT___DRMUX_T_7),16);
        vcdp->fullBus(c+473,(vlTOPp->Top__DOT__dataPath__DOT___SR1MUX_T_8),16);
        vcdp->fullBus(c+481,(vlTOPp->Top__DOT__uartRx__DOT__shiftReg),8);
        vcdp->fullBit(c+489,((2U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State))));
        vcdp->fullBus(c+497,(vlTOPp->Top__DOT__boot__DOT__memAddr),16);
        vcdp->fullBus(c+505,((((IData)(vlTOPp->Top__DOT__boot__DOT__firstData) 
                               << 8U) | (IData)(vlTOPp->Top__DOT__uartRx__DOT__shiftReg))),16);
        vcdp->fullBit(c+513,(vlTOPp->Top__DOT__memory__DOT__io_R_REG));
        vcdp->fullBus(c+521,((0xfU & ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                      >> 0xcU))),4);
        vcdp->fullBit(c+529,(vlTOPp->Top__DOT__dataPath__DOT__BEN));
        vcdp->fullBus(c+537,(vlTOPp->Top__DOT__controller__DOT__state),6);
        vcdp->fullBit(c+545,(vlTOPp->Top__DOT__dataPath__DOT__END));
        vcdp->fullBus(c+553,(vlTOPp->Top__DOT__dataPath__DOT__MAR),16);
        vcdp->fullBus(c+561,(vlTOPp->Top__DOT__memory__DOT__mem_rdata),16);
        vcdp->fullBus(c+569,(vlTOPp->Top__DOT__dataPath__DOT__MDR),16);
        vcdp->fullBit(c+577,((1U & (~ ((IData)(vlTOPp->Top__DOT__dataPath__DOT__KBSR) 
                                       >> 0xfU)))));
        vcdp->fullBit(c+585,(((2U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                              & (IData)(vlTOPp->Top__DOT__uartRx__DOT__valReg))));
        vcdp->fullBit(c+593,((1U & (~ (IData)(vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg)))));
        vcdp->fullBit(c+601,(vlTOPp->Top__DOT__dataPath__DOT__io_uartTx_valid_REG));
        vcdp->fullBus(c+609,((0xffU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__DDR))),8);
        vcdp->fullBus(c+617,(((2U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State))
                               ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__MAR)
                               : (IData)(vlTOPp->Top__DOT__boot__DOT__memAddr))),16);
        vcdp->fullBus(c+625,(((2U == (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State))
                               ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__MDR)
                               : (((IData)(vlTOPp->Top__DOT__boot__DOT__firstData) 
                                   << 8U) | (IData)(vlTOPp->Top__DOT__uartRx__DOT__shiftReg)))),16);
        vcdp->fullBit(c+633,(vlTOPp->Top__DOT__soc_uartTx_txd));
        vcdp->fullBit(c+641,((1U & ((2U != (IData)(vlTOPp->Top__DOT__boot__DOT__lc3State)) 
                                    | (~ ((IData)(vlTOPp->Top__DOT__dataPath__DOT__KBSR) 
                                          >> 0xfU))))));
        vcdp->fullBit(c+649,(vlTOPp->Top__DOT__uartRx__DOT__valReg));
        vcdp->fullBit(c+657,((1U & (IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__shiftReg))));
        vcdp->fullBus(c+665,(vlTOPp->Top__DOT__boot__DOT__timeCount),13);
        vcdp->fullBit(c+673,(vlTOPp->Top__DOT__boot__DOT__inTransStart));
        vcdp->fullBit(c+681,(vlTOPp->Top__DOT__boot__DOT__second));
        vcdp->fullBus(c+689,(vlTOPp->Top__DOT__boot__DOT__firstData),8);
        vcdp->fullBus(c+697,(vlTOPp->Top__DOT__boot__DOT__lc3State),2);
        vcdp->fullBus(c+705,((7U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))),3);
        vcdp->fullBus(c+713,(((7U == (7U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                               ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_7)
                               : ((6U == (7U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                   ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_6)
                                   : ((5U == (7U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                       ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_5)
                                       : ((4U == (7U 
                                                  & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
                                           ? (IData)(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_4)
                                           : ((3U == 
                                               (7U 
                                                & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))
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
        vcdp->fullQuad(c+721,(vlTOPp->Top__DOT__dataPath__DOT__time_),64);
        vcdp->fullBus(c+737,(vlTOPp->Top__DOT__dataPath__DOT__PC),16);
        vcdp->fullBus(c+745,(vlTOPp->Top__DOT__dataPath__DOT__RESET_PC),16);
        vcdp->fullBus(c+753,(vlTOPp->Top__DOT__dataPath__DOT__IR),16);
        vcdp->fullBus(c+761,(vlTOPp->Top__DOT__dataPath__DOT__KBDR),16);
        vcdp->fullBus(c+769,(vlTOPp->Top__DOT__dataPath__DOT__KBSR),16);
        vcdp->fullBus(c+777,(vlTOPp->Top__DOT__dataPath__DOT__DDR),16);
        vcdp->fullBus(c+785,(vlTOPp->Top__DOT__dataPath__DOT__DSR),16);
        vcdp->fullBit(c+793,(vlTOPp->Top__DOT__dataPath__DOT__N));
        vcdp->fullBit(c+801,(vlTOPp->Top__DOT__dataPath__DOT__P));
        vcdp->fullBit(c+809,(vlTOPp->Top__DOT__dataPath__DOT__Z));
        vcdp->fullBit(c+817,((1U & ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                    >> 4U))));
        vcdp->fullBus(c+825,(((((0x10U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                 ? 0x7ffU : 0U) << 5U) 
                              | (0x1fU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))),16);
        vcdp->fullBit(c+833,((1U & ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                    >> 5U))));
        vcdp->fullBus(c+841,(((((0x20U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                 ? 0x3ffU : 0U) << 6U) 
                              | (0x3fU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))),16);
        vcdp->fullBit(c+849,((1U & ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                    >> 8U))));
        vcdp->fullBus(c+857,(((((0x100U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                 ? 0x7fU : 0U) << 9U) 
                              | (0x1ffU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))),16);
        vcdp->fullBit(c+865,((1U & ((IData)(vlTOPp->Top__DOT__dataPath__DOT__IR) 
                                    >> 0xaU))));
        vcdp->fullBus(c+873,(((((0x400U & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))
                                 ? 0x1fU : 0U) << 0xbU) 
                              | (0x7ffU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR)))),16);
        vcdp->fullBus(c+881,((0xffU & (IData)(vlTOPp->Top__DOT__dataPath__DOT__IR))),16);
        vcdp->fullBus(c+889,(vlTOPp->Top__DOT__dataPath__DOT__PRE_IR),16);
        vcdp->fullBus(c+897,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_0),16);
        vcdp->fullBus(c+905,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_1),16);
        vcdp->fullBus(c+913,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_2),16);
        vcdp->fullBus(c+921,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_3),16);
        vcdp->fullBus(c+929,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_4),16);
        vcdp->fullBus(c+937,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_5),16);
        vcdp->fullBus(c+945,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_6),16);
        vcdp->fullBus(c+953,(vlTOPp->Top__DOT__dataPath__DOT__regfile__DOT__reg_7),16);
        vcdp->fullBit(c+961,(vlTOPp->Top__DOT__uartRx__DOT__rxReg_REG));
        vcdp->fullBit(c+969,(vlTOPp->Top__DOT__uartRx__DOT__rxReg));
        vcdp->fullBus(c+977,(vlTOPp->Top__DOT__uartRx__DOT__cntReg),20);
        vcdp->fullBus(c+985,(vlTOPp->Top__DOT__uartRx__DOT__bitsReg),4);
        vcdp->fullBit(c+993,(((0U == vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__cntReg) 
                              & (0U == (IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__bitsReg)))));
        vcdp->fullBit(c+1001,(vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__stateReg));
        vcdp->fullBus(c+1009,(vlTOPp->Top__DOT__uartTx__DOT__buf___DOT__dataReg),8);
        vcdp->fullBus(c+1017,(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__shiftReg),11);
        vcdp->fullBus(c+1025,(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__cntReg),20);
        vcdp->fullBus(c+1033,(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__bitsReg),4);
        vcdp->fullBus(c+1041,((0x3ffU & ((IData)(vlTOPp->Top__DOT__uartTx__DOT__tx__DOT__shiftReg) 
                                         >> 1U))),10);
        vcdp->fullBit(c+1049,(vlTOPp->clock));
        vcdp->fullBit(c+1057,(vlTOPp->reset));
        vcdp->fullBit(c+1065,(vlTOPp->io_uart_rxd));
        vcdp->fullBit(c+1073,(vlTOPp->io_uart_txd));
        vcdp->fullBit(c+1081,(1U));
        vcdp->fullBus(c+1089,(0U),16);
        vcdp->fullBit(c+1097,(0U));
        vcdp->fullBus(c+1105,(0U),10);
        vcdp->fullBus(c+1113,(0x1b1U),9);
    }
}
