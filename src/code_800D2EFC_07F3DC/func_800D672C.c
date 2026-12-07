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

s32 lcgRandomMod(M2C_UNK);                         /* extern */
M2C_UNK setSpriteAlpha(s32, u8);                     /* extern */
M2C_UNK addParticleOffset(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK freeObject(void *);                      /* extern */

/* Moves a particle by its velocity, updates its integer position, applies a signed drift and ages it, freeing it once its life counter drops below 15. */ void func_800D672C(void *arg0) {
    M2C_UNK drift;

    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 0x32) + M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s16 *, 0x34) + M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0) / 256);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 4) / 256);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 8) / 256);
    if (M2C_FIELD(arg0, u8 *, 0x52) != 0) {
        drift = -3;
      addParticleOffset(M2C_FIELD(arg0, s32 *, 0x4C), 8, drift);
    } else {
        drift = 3;
      addParticleOffset(M2C_FIELD(arg0, s32 *, 0x4C), 8, drift);
    }
    M2C_FIELD(arg0, u16 *, 0x50) = (u16) (M2C_FIELD(arg0, u16 *, 0x50) - (lcgRandomMod(6) + 6));
    setSpriteAlpha(M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, u8 *, 0x51));
    if ((s16) M2C_FIELD(arg0, u16 *, 0x50) < 0xF) {
        freeObject(arg0);
    }
}

