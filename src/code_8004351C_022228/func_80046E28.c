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

s32 func_80044D48();
extern char D_802028CC[];
extern char D_802028D0[];
extern char D_802028D9[];
extern char D_802028DC[];

void func_80046E28(void *arg0) {
    s32 temp_v0;

    if ((*(s32 *)((s8 *)arg0 + 0x14)) == -1) {
        temp_v0 = func_80044D48((*(s32 *)((s8 *)arg0 + 0x10)), arg0 + 8, arg0, 0, 0, 0);
        (*(volatile s32 *)((s8 *)arg0 + 0x14)) = temp_v0;
        *(s32 *)(D_802028DC + (temp_v0 * 0x54)) = (*(volatile s32 *)((s8 *)arg0 + 0x68));
        *(s32 *)(D_802028CC + ((*(s32 *)((s8 *)arg0 + 0x14)) * 0x54)) = (s32) (*(s16 *)((s8 *)arg0 + 0x6C));
        *(D_802028D9 + ((*(s32 *)((s8 *)arg0 + 0x14)) * 0x54)) = (*(u8 *)((s8 *)arg0 + 0x6F));
        *(u16 *)(D_802028D0 + ((*(s32 *)((s8 *)arg0 + 0x14)) * 0x54)) = 1;
    }
}

