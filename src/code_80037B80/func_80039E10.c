#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_80028B4C(s32 *, s32, s32);     /* extern */
s32 func_80028BDC(s32);                         /* extern */
s16 readRomTextParam(s32);                         /* extern */
extern s32 gTurboParamFileName;
extern s32 gTurboParamTable;
extern s32 romParamReadPos;
extern u8 gTurboParamEndFlag;

/* Opens the turbo parameter file and reads 5-halfword records into gTurboParamTable until the end flag is set, then closes it. */ void func_80039E10(void) {
    u8 paramKind = 59;
    s32 *dest;
    s16 firstValue;

    dest = &gTurboParamTable;
    romParamReadPos = func_80028B4C(&gTurboParamFileName, 0, 0);
    firstValue = readRomTextParam(0x3B);
    do {
        M2C_FIELD(dest, s16 *, 0) = firstValue;
        M2C_FIELD(dest, s16 *, 2) = readRomTextParam(paramKind);
        M2C_FIELD(dest, s16 *, 4) = readRomTextParam(paramKind);
        M2C_FIELD(dest, s16 *, 6) = readRomTextParam(paramKind);
        M2C_FIELD(dest, s16 *, 8) = readRomTextParam(paramKind);
        M2C_FIELD(dest, s16 *, 0xA) = readRomTextParam(paramKind);
        M2C_FIELD(dest, s16 *, 0xC) = readRomTextParam(paramKind);
        M2C_FIELD(dest, s16 *, 0xE) = readRomTextParam(paramKind);
        M2C_FIELD(dest, s16 *, 0x10) = readRomTextParam(paramKind);
        M2C_FIELD(dest, s16 *, 0x12) = readRomTextParam(paramKind);
        firstValue = readRomTextParam(paramKind);
        dest += 5;
    } while (gTurboParamEndFlag == 0);
    func_80028BDC(romParamReadPos);
}

