#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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
M2C_UNK setRacePlaceHudEntry();
extern void *raceHudBase;

/* Sets the race HUD page and restarts its 120-frame timer; the timer is cleared again in one HUD state. */
void func_800F5A04_code_800F4F08(s8 page) {
    M2C_FIELD(raceHudBase, s8 *, 0x528) = page;
    M2C_FIELD(raceHudBase, s32 *, 0x524) = 0x78;
    setRacePlaceHudEntry();
    if ((M2C_FIELD(raceHudBase, u8 *, 0xFF5) == 3) && (M2C_FIELD(raceHudBase, s8 *, 0x974) >= 0)) {
        M2C_FIELD(raceHudBase, s32 *, 0x524) = -1;
    }
}
