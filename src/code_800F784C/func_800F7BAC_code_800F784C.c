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

M2C_UNK setRaceHudScreen(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *gameState;

/* Chooses the race HUD screen from the current game mode (screen 0xD for modes below 2, otherwise 8) and slides both side panels in. */ void func_800F7BAC_code_800F784C(void) {
    M2C_UNK var_a0;

    if ((u8) M2C_FIELD(gameState, u8 *, 0x70) < 2U)
    {
      setRaceHudScreen(0xD, 1, 1);
    }
    else
    {
      setRaceHudScreen(8, 1, 1);
    }
}

