// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif
    
    
    // DPI IMPORTS
    // DPI import at /home/lc3/Frontend/chisel_lc3/src/test/vsrc/ram.v:2
    extern void ram_helper(short int rIdx, short int* rdata, short int wIdx, short int wdata, unsigned char wen);
    // DPI import at /home/lc3/Frontend/chisel_lc3/src/test/vsrc/uart.v:30
    extern void soc_uartRx_helper(unsigned char rxd);
    // DPI import at /home/lc3/Frontend/chisel_lc3/src/test/vsrc/uart.v:46
    extern void soc_uartTx_helper(unsigned char* txd);
    // DPI import at /home/lc3/Frontend/chisel_lc3/src/test/vsrc/uart.v:2
    extern void uart_helper(char sendData, unsigned char sendData_valid, unsigned char* sendData_ready, char* recvData, unsigned char* recvData_valid, unsigned char recvData_ready);
    
#ifdef __cplusplus
}
#endif
