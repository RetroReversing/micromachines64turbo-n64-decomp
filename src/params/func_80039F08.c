#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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
s8 readRomTextParam(s32);                              /* extern */
extern s32 gParamFileName;
extern s8 D_80093EAC;
extern s32 D_80093F00;
extern s32 romParamReadPos;
extern u8 gTurboParamEndFlag;

/* Loads the parameter tables from the ROM stream: a byte table at D_80093EAC, then 6-byte records at D_80093F00, each byte read through readRomTextParam. */ void func_80039F08(void) {
    u8 readArg = 59;
    s8 *recordPtr;
    s8 *bytePtr;
    s8 nextByte;
    s8 nextRecordByte;

    romParamReadPos = func_80028B4C(&gParamFileName, 0, 0);
    bytePtr = &D_80093EAC;
    nextByte = readRomTextParam(0x3B);
    do {
        *bytePtr = nextByte;
        nextByte = readRomTextParam(readArg);
        bytePtr += 1;
    } while (gTurboParamEndFlag == 0);
    recordPtr = (s8 *) &D_80093F00;
    nextRecordByte = readRomTextParam(readArg);
    do {
        (*(s8 *)((s8 *)recordPtr + 0)) = nextRecordByte;
        (*(s8 *)((s8 *)recordPtr + 1)) = readRomTextParam(readArg);
        (*(s8 *)((s8 *)recordPtr + 2)) = readRomTextParam(readArg);
        (*(s8 *)((s8 *)recordPtr + 3)) = readRomTextParam(readArg);
        (*(s8 *)((s8 *)recordPtr + 4)) = readRomTextParam(readArg);
        (*(s8 *)((s8 *)recordPtr + 5)) = readRomTextParam(readArg);
        nextRecordByte = readRomTextParam(readArg);
        recordPtr += 6;
    } while (gTurboParamEndFlag == 0);
    func_80028BDC(romParamReadPos);
}

