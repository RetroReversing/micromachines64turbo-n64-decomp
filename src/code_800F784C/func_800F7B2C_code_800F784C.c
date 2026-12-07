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

s32 getCupRaceCount(u8);                              /* extern */
s32 setRaceHudScreen(s32, s32, s32); /* extern */
extern void *gameState;

/* Shows the race end HUD screen: the final-race screen on the last race of a cup, otherwise the standard screen */ void func_800F7B2C_code_800F784C(void) {
    u8 raceIndex;
    u8 gameMode;

    raceIndex = (*(u8 *)((s8 *)gameState + 0x2951));
    if ((s32) raceIndex >= (getCupRaceCount((*(u8 *)((s8 *)gameState + 0x2950))) - 1))
    {
        gameMode = (*(u8 *)((s8 *)gameState + 0x70));
        if (((gameMode == 6) | (gameMode == 4)) != 0)
        {
          setRaceHudScreen(5, 1, 1);
        }
        else
        {
            setRaceHudScreen(6, 1, 1);
        }
    }
    else
    {
      setRaceHudScreen(6, 1, 1);
    }
}

