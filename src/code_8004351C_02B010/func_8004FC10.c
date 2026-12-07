#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

extern s16 racerLineSlope;
extern M2C_UNK racerX;
extern M2C_UNK gRacerShadowZ;
extern s16 racerLineSlopeAbs;

int abs(int);
/* Sets racerLineSlope to the racer-to-shadow line slope (dz*256/dx, or 0x7FFF when dx is 0) and stores its absolute value in racerLineSlopeAbs. */ void func_8004FC10(void) {
    s16 absSlope;
    s16 var_v0;

    if (M2C_FIELD(&racerX, s32 *, 0) == M2C_FIELD(&racerX, s32 *, 8)) {
      s16 verticalSlope; verticalSlope = 0x7FFF;
      racerLineSlope = (s16) verticalSlope;
    } else {
      s16 slope; slope = (s32) ((M2C_FIELD(&gRacerShadowZ, s32 *, 0) - M2C_FIELD(&gRacerShadowZ, s32 *, -8)) << 8) / (s32) (M2C_FIELD(&gRacerShadowZ, s32 *, -4) - M2C_FIELD(&gRacerShadowZ, s32 *, -0xC));
      racerLineSlope = (s16) slope;
    }
    
    absSlope = abs(racerLineSlope);
    racerLineSlopeAbs = absSlope;
}

