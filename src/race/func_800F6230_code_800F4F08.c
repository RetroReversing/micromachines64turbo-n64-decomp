#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

M2C_UNK sortRaceEntriesByRank();                            /* extern */
M2C_UNK sortRaceEntriesByWord418();                            /* extern */
M2C_UNK sortRaceObjectsAlt();                            /* extern */
extern u8 D_8009328E;
extern void *gameState;

/* Runs the race object sort that matches the current game state, or the alternate sort when the flag is set */ void func_800F6230_code_800F4F08(void) {
    u8 stateId;

    if (D_8009328E != 0) {
        sortRaceObjectsAlt();
        return;
    }
    stateId = M2C_FIELD(gameState, u8 *, 0x70);
    switch (stateId) {
    case 4:
    case 6:
        sortRaceEntriesByRank();
        return;
    case 3:
    case 5:
    case 9:
        sortRaceEntriesByWord418();
        /* fallthrough */
    default:
        return;
    }
}

