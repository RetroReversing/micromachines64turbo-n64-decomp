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

extern f32 gMtxFixedPointScale;

/* Converts a float 3x3 rotation and a translation vector into the N64 fixed-point Mtx layout (guMtxF2L-style). */ void func_8002A7A8(void *rotation, void *translation, void *mtxOut) {
    loop_goto_1:
    {
 (*(s32 *)((s8 *)mtxOut + 0)) = (s32) (((s32) ((*(f32 *)((s8 *)rotation + 0)) * 65536.0f) & 0xFFFF0000) + ((u32) (s32) ((*(f32 *)((s8 *)rotation + 4)) * 65536.0f) >> 0x10));
    }
    if (0)
    {
        goto loop_goto_1;
    }
    (*(s32 *)((s8 *)mtxOut + 4)) = (s32) ((s32) ((*(f32 *)((s8 *)rotation + 8)) * 65536.0f) & 0xFFFF0000);
    (*(s32 *)((s8 *)mtxOut + 8)) = (s32) (((s32) ((*(f32 *)((s8 *)rotation + 0xC)) * 65536.0f) & 0xFFFF0000) + ((u32) (s32) ((*(f32 *)((s8 *)rotation + 0x10)) * 65536.0f) >> 0x10));
    (*(s32 *)((s8 *)mtxOut + 0xC)) = (s32) ((s32) ((*(f32 *)((s8 *)rotation + 0x14)) * 65536.0f) & 0xFFFF0000);
    (*(s32 *)((s8 *)mtxOut + 0x10)) = (s32) (((s32) ((*(f32 *)((s8 *)rotation + 0x18)) * 65536.0f) & 0xFFFF0000) + ((u32) (s32) ((*(f32 *)((s8 *)rotation + 0x1C)) * 65536.0f) >> 0x10));
    (*(s32 *)((s8 *)mtxOut + 0x14)) = (s32) ((s32) ((*(f32 *)((s8 *)rotation + 0x20)) * 65536.0f) & 0xFFFF0000);
    (*(s32 *)((s8 *)mtxOut + 0x18)) = (s32) (((s32) ((*(f32 *)((s8 *)translation + 0)) * 65536.0f) & 0xFFFF0000) + ((u32) (s32) ((*(f32 *)((s8 *)translation + 4)) * 65536.0f) >> 0x10));
    (*(s32 *)((s8 *)mtxOut + 0x1C)) = (s32) (((s32) ((*(f32 *)((s8 *)translation + 8)) * 65536.0f) & 0xFFFF0000) + 1);
    (*(s32 *)((s8 *)mtxOut + 0x20)) = (s32) ((((s32) ((*(f32 *)((s8 *)rotation + 0)) * 65536.0f) << 0x10) & 0xFFFF0000) + ((s32) ((*(f32 *)((s8 *)rotation + 4)) * 65536.0f) & 0xFFFF));
    (*(s32 *)((s8 *)mtxOut + 0x24)) = (s32) (((s32) ((*(f32 *)((s8 *)rotation + 8)) * 65536.0f) << 0x10) & 0xFFFF0000);
    (*(s32 *)((s8 *)mtxOut + 0x28)) = (s32) ((((s32) ((*(f32 *)((s8 *)rotation + 0xC)) * 65536.0f) << 0x10) & 0xFFFF0000) + ((s32) ((*(f32 *)((s8 *)rotation + 0x10)) * 65536.0f) & 0xFFFF));
    (*(s32 *)((s8 *)mtxOut + 0x2C)) = (s32) (((s32) ((*(f32 *)((s8 *)rotation + 0x14)) * 65536.0f) << 0x10) & 0xFFFF0000);
    (*(s32 *)((s8 *)mtxOut + 0x30)) = (s32) ((((s32) ((*(f32 *)((s8 *)rotation + 0x18)) * 65536.0f) << 0x10) & 0xFFFF0000) + ((s32) ((*(f32 *)((s8 *)rotation + 0x1C)) * 65536.0f) & 0xFFFF));
    (*(s32 *)((s8 *)mtxOut + 0x34)) = (s32) (((s32) ((*(f32 *)((s8 *)rotation + 0x20)) * 65536.0f) << 0x10) & 0xFFFF0000);
    (*(s32 *)((s8 *)mtxOut + 0x38)) = (s32) ((((s32) ((*(f32 *)((s8 *)translation + 0)) * 65536.0f) << 0x10) & 0xFFFF0000) + ((s32) ((*(f32 *)((s8 *)translation + 4)) * 65536.0f) & 0xFFFF));
    (*(s32 *)((s8 *)mtxOut + 0x3C)) = (s32) (((s32) ((*(f32 *)((s8 *)translation + 8)) * 65536.0f) << 0x10) & 0xFFFF0000);
}

