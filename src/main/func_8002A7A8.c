#include "decompdecomp_sync_79a72b853d8838a137ae.h"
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

extern f32 D_80025CCC;

void func_8002A7A8(void *arg0, void *arg1, void *arg2) {
    loop_goto_1:
    {
 (*(s32 *)((s8 *)arg2 + 0)) = (s32) (((s32) ((*(f32 *)((s8 *)arg0 + 0)) * 65536.0f) & 0xFFFF0000) + ((u32) (s32) ((*(f32 *)((s8 *)arg0 + 4)) * 65536.0f) >> 0x10));
    }
    if (0)
    {
        goto loop_goto_1;
    }
    (*(s32 *)((s8 *)arg2 + 4)) = (s32) ((s32) ((*(f32 *)((s8 *)arg0 + 8)) * 65536.0f) & 0xFFFF0000);
    (*(s32 *)((s8 *)arg2 + 8)) = (s32) (((s32) ((*(f32 *)((s8 *)arg0 + 0xC)) * 65536.0f) & 0xFFFF0000) + ((u32) (s32) ((*(f32 *)((s8 *)arg0 + 0x10)) * 65536.0f) >> 0x10));
    (*(s32 *)((s8 *)arg2 + 0xC)) = (s32) ((s32) ((*(f32 *)((s8 *)arg0 + 0x14)) * 65536.0f) & 0xFFFF0000);
    (*(s32 *)((s8 *)arg2 + 0x10)) = (s32) (((s32) ((*(f32 *)((s8 *)arg0 + 0x18)) * 65536.0f) & 0xFFFF0000) + ((u32) (s32) ((*(f32 *)((s8 *)arg0 + 0x1C)) * 65536.0f) >> 0x10));
    (*(s32 *)((s8 *)arg2 + 0x14)) = (s32) ((s32) ((*(f32 *)((s8 *)arg0 + 0x20)) * 65536.0f) & 0xFFFF0000);
    (*(s32 *)((s8 *)arg2 + 0x18)) = (s32) (((s32) ((*(f32 *)((s8 *)arg1 + 0)) * 65536.0f) & 0xFFFF0000) + ((u32) (s32) ((*(f32 *)((s8 *)arg1 + 4)) * 65536.0f) >> 0x10));
    (*(s32 *)((s8 *)arg2 + 0x1C)) = (s32) (((s32) ((*(f32 *)((s8 *)arg1 + 8)) * 65536.0f) & 0xFFFF0000) + 1);
    (*(s32 *)((s8 *)arg2 + 0x20)) = (s32) ((((s32) ((*(f32 *)((s8 *)arg0 + 0)) * 65536.0f) << 0x10) & 0xFFFF0000) + ((s32) ((*(f32 *)((s8 *)arg0 + 4)) * 65536.0f) & 0xFFFF));
    (*(s32 *)((s8 *)arg2 + 0x24)) = (s32) (((s32) ((*(f32 *)((s8 *)arg0 + 8)) * 65536.0f) << 0x10) & 0xFFFF0000);
    (*(s32 *)((s8 *)arg2 + 0x28)) = (s32) ((((s32) ((*(f32 *)((s8 *)arg0 + 0xC)) * 65536.0f) << 0x10) & 0xFFFF0000) + ((s32) ((*(f32 *)((s8 *)arg0 + 0x10)) * 65536.0f) & 0xFFFF));
    (*(s32 *)((s8 *)arg2 + 0x2C)) = (s32) (((s32) ((*(f32 *)((s8 *)arg0 + 0x14)) * 65536.0f) << 0x10) & 0xFFFF0000);
    (*(s32 *)((s8 *)arg2 + 0x30)) = (s32) ((((s32) ((*(f32 *)((s8 *)arg0 + 0x18)) * 65536.0f) << 0x10) & 0xFFFF0000) + ((s32) ((*(f32 *)((s8 *)arg0 + 0x1C)) * 65536.0f) & 0xFFFF));
    (*(s32 *)((s8 *)arg2 + 0x34)) = (s32) (((s32) ((*(f32 *)((s8 *)arg0 + 0x20)) * 65536.0f) << 0x10) & 0xFFFF0000);
    (*(s32 *)((s8 *)arg2 + 0x38)) = (s32) ((((s32) ((*(f32 *)((s8 *)arg1 + 0)) * 65536.0f) << 0x10) & 0xFFFF0000) + ((s32) ((*(f32 *)((s8 *)arg1 + 4)) * 65536.0f) & 0xFFFF));
    (*(s32 *)((s8 *)arg2 + 0x3C)) = (s32) (((s32) ((*(f32 *)((s8 *)arg1 + 8)) * 65536.0f) << 0x10) & 0xFFFF0000);
}

