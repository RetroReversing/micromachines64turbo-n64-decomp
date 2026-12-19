#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

extern s32 D_800974DC;
extern s32 D_800974E0;
extern u16 D_800974E2;
extern s32 D_800974E4;
extern u16 D_800974E6;
extern u8 D_800974E8;
extern s32 D_801E3334;
extern struct { s32 value; } D_801E3338;
extern char D_801E3340[];
extern char D_801E3342[];
extern char D_801E3344[];
extern u8 D_801E3346[];

/* Plays back one frame of recorded controller input: stores the frame's stick values in outX/outY and returns its button word; records are 8 bytes each and are advanced once their frame count runs out. */ s32 func_8006CFBC(u16 *outX, u16 *outY) {
    s32 recordOffset;

    if ((D_801E3334 == -1) || (*(D_801E3346 + (D_801E3338.value * 8)) == 0xFF)) {
        *outX = 0;
        *outY = 0;
        return 0;
    }
    recordOffset = D_801E3338.value * 8;
    if (D_800974E8 == *(D_801E3346 + recordOffset)) {
        D_800974DC = (s32) *(u16 *)(D_801E3344 + recordOffset);
        D_800974E0 = (s32) *(s16 *)(D_801E3340 + recordOffset);
        D_800974E4 = (s32) *(s16 *)(D_801E3342 + recordOffset);
        D_800974E8 = 0;
        D_801E3338.value += 1;
    } else {
        D_800974E8 += 1;
    }
    *outX = D_800974E2;
    *outY = D_800974E6;
    return D_800974DC;
}

