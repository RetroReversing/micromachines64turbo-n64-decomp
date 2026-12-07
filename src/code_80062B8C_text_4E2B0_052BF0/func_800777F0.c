#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_800C6719;
extern s8 piDom1Latency;
extern s8 piDom1PageSize;
extern s8 piDom1Release;
extern s8 piDom1PulseWidth;
extern s8 piDom2Latency;
extern s8 piDom2PageSize;
extern s8 piDom2Release;
extern s8 piDom2PulseWidth;
extern s8 D_800C6791;

/* Copies the PI bus timing registers for both cartridge domains (latency, pulse width, page size, release) into RAM. */
void func_800777F0(void) {
    D_800C6719 = 0;
    D_800C6791 = 1;
    piDom1Latency = (s8) *(volatile s32 *)0xA4600014;
    piDom1PulseWidth = (s8) *(volatile s32 *)0xA4600018;
    piDom1PageSize = (s8) *(volatile s32 *)0xA460001C;
    piDom1Release = (s8) *(volatile s32 *)0xA4600020;
    piDom2Latency = (s8) *(volatile s32 *)0xA4600024;
    piDom2PulseWidth = (s8) *(volatile s32 *)0xA4600028;
    piDom2PageSize = (s8) *(volatile s32 *)0xA460002C;
    piDom2Release = (s8) *(volatile s32 *)0xA4600030;
}

