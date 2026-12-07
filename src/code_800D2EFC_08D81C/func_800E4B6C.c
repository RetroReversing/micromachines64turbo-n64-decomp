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

/* Advances a camera sway state one frame: moves the offset by its velocity, accelerates it in mode 1 (reversing at the halfway point), and publishes the offset in whole units. */ void func_800E4B6C(void *sway) {
    u16 framesLeft;

    framesLeft = M2C_FIELD(sway, u16 *, 0x62) - 1;
    M2C_FIELD(sway, u16 *, 0x62) = framesLeft;
    if (!(framesLeft & 0xFFFF)) {
        M2C_FIELD(sway, s8 *, 0x66) = 0;
    }
    M2C_FIELD(sway, s32 *, 0x28) = (s32) (M2C_FIELD(sway, s32 *, 0x28) + M2C_FIELD(sway, s32 *, 0x48));
    M2C_FIELD(sway, s32 *, 0x2C) = (s32) (M2C_FIELD(sway, s32 *, 0x2C) + M2C_FIELD(sway, s32 *, 0x4C));
    M2C_FIELD(sway, s32 *, 0x30) = (s32) (M2C_FIELD(sway, s32 *, 0x30) + M2C_FIELD(sway, s32 *, 0x50));
    if (M2C_FIELD(sway, u16 *, 0x60) == 1) {
        M2C_FIELD(sway, s32 *, 0x48) = (s32) (M2C_FIELD(sway, s16 *, 0x58) + M2C_FIELD(sway, s32 *, 0x48));
        M2C_FIELD(sway, s32 *, 0x4C) = (s32) (M2C_FIELD(sway, s16 *, 0x5A) + M2C_FIELD(sway, s32 *, 0x4C));
        M2C_FIELD(sway, s32 *, 0x50) = (s32) (M2C_FIELD(sway, s16 *, 0x5C) + M2C_FIELD(sway, s32 *, 0x50));
        if (M2C_FIELD(sway, u16 *, 0x62) == M2C_FIELD(sway, u16 *, 0x64)) {
            M2C_FIELD(sway, s16 *, 0x58) = (s16) -(s16) (u16) M2C_FIELD(sway, s16 *, 0x58);
            M2C_FIELD(sway, s16 *, 0x5A) = (s16) -(s16) (u16) M2C_FIELD(sway, s16 *, 0x5A);
            M2C_FIELD(sway, s16 *, 0x5C) = (s16) -(s16) (u16) M2C_FIELD(sway, s16 *, 0x5C);
        }
    }
    M2C_FIELD(sway, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(sway, s32 *, 0x28) / 256);
    M2C_FIELD(sway, s32 *, 0x1C) = (s32) ((s32) M2C_FIELD(sway, s32 *, 0x2C) / 256);
    M2C_FIELD(sway, s32 *, 0x20) = (s32) ((s32) M2C_FIELD(sway, s32 *, 0x30) / 256);
}

