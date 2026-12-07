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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *raceHudBase;

/* Returns 1 while the HUD blink counter is below 15 (skip this blink), otherwise wraps the counter to 0 once it reaches 20 and returns 0. */ /* Returns 1 while the HUD blink counter is below 15, otherwise wraps the counter to 0 once it reaches 20 and returns 0. */ s32 func_800F557C_code_800F4F08(void) {
    s32 skipBlink;

    skipBlink = 1;
    if ((u16) M2C_FIELD(raceHudBase, u16 *, 4) < 0xFU) {
        return skipBlink;
    }
    if ((u16) M2C_FIELD(raceHudBase, u16 *, 4) >= 0x14U) {
        M2C_FIELD(raceHudBase, u16 *, 4) = 0U;
    }
    skipBlink = 0;
    return skipBlink;
}

