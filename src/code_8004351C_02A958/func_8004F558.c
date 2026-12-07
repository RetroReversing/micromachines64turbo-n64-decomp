#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

M2C_UNK wrapRacerX(s32 *);                       /* extern */
M2C_UNK wrapRacerZ(M2C_UNK *);                   /* extern */
extern s32 gRacerShadowX;
extern M2C_UNK gRacerShadowZ;

/* Steps the racer shadow sample values by 0x80 each and calls the reset helpers when a value has run out (is at or below zero). */ void func_8004F558(void) {
    s32 *shadowXPtr;
    s32 newShadowZ;

    newShadowZ = M2C_FIELD(&gRacerShadowZ, s32 *, 0) + 0x80;
    M2C_FIELD(&gRacerShadowZ, s32 *, 0) = newShadowZ;
    M2C_FIELD(&gRacerShadowZ, s32 *, -4) = (s32) (M2C_FIELD(&gRacerShadowZ, s32 *, -4) - 0x80);
    M2C_FIELD(&gRacerShadowZ, s32 *, -8) = (s32) (M2C_FIELD(&gRacerShadowZ, s32 *, -8) + 0x80);
    M2C_FIELD(&gRacerShadowZ, s32 *, -0xC) = (s32) (M2C_FIELD(&gRacerShadowZ, s32 *, -0xC) - 0x80);
    if (newShadowZ <= 0) {
        wrapRacerZ(&gRacerShadowZ);
    }
    shadowXPtr = &gRacerShadowX;
    if ((*shadowXPtr) <= 0) {
        wrapRacerX(shadowXPtr);
    }
}

