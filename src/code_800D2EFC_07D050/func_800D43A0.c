#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK lzDecompress(M2C_UNK, s32);                /* extern */
extern s32 gBitsRemaining;
extern s32 gBitShiftReg;
extern s32 gBytesFetched;
extern s32 lzBytesWritten;
extern s32 gInputPos;
extern s32 lzWritePos;
extern s32 lzInputSize;

/* Resets the LZ decoder state, decompresses src (srcSize bytes) into dst, and returns the number of bytes written. */ s32 func_800D43A0(s32 src, M2C_UNK dst, s32 srcSize) {
    gBitsRemaining = 0;
    gBitShiftReg = 0;
    gBytesFetched = 0;
    lzBytesWritten = 0;
    gInputPos = 0;
    lzWritePos = 0;
    lzInputSize = srcSize;
    lzDecompress(dst, src);
    return lzBytesWritten;
}

