#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gBitsRemaining;
extern u32 gBitShiftReg;
extern s32 gBytesFetched;
extern u32 gInputPos;
extern u32 lzInputSize;

/* Reads the next input bit, MSB first, from an 8-bit shift register refilled one byte at a time from input; past the end of input it shifts in zeros. */ s32 func_800D4408(s32 input) {
    s32 bitsLeft;
    u32 topBit;
    u32 pos;

    bitsLeft = gBitsRemaining;
    gBitsRemaining = bitsLeft - 1;
    if (bitsLeft == 0) {
        pos = gInputPos;
        if (pos < (u32) lzInputSize) {
            gInputPos = pos + 1;
            gBitShiftReg = (u32) (*(u8 *)(input + pos));
        } else {
            gBitShiftReg = (u32) 0x100;
        }
        gBytesFetched += 1;
        gBitsRemaining = 7;
    }
    topBit = (u32) gBitShiftReg >> 7;
    gBitShiftReg *= 2;
    return topBit & 1;
}

