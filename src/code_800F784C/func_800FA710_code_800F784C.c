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

M2C_UNK startMenuAnim(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK handleRaceHudPageChange(void);        /* extern */
extern s8 D_80093277;
extern void *gameState;
extern void *raceHudBase;

/* Moves the race HUD page counter by the page step. Past the last page it switches the HUD into its page-change state and starts the two menu animations; otherwise it just marks the HUD as moving. */
void func_800FA710_code_800F784C(void) {
  char pageSum;
    pageSum = M2C_FIELD(raceHudBase, u8 *, 0x5D7) + (D_80093277 - 1);
    M2C_FIELD(raceHudBase, u8 *, 0x5D7) = (u8) pageSum;
    if ((u8) M2C_FIELD(raceHudBase, u8 *, 0x5D7) < (u8) M2C_FIELD(gameState, u8 *, 0x6E)) {
        M2C_FIELD(raceHudBase, s8 *, 0x5D6) = 1;
        return;
    }
    M2C_FIELD(raceHudBase, s8 *, 0x5D6) = 8;
    handleRaceHudPageChange();
    startMenuAnim(raceHudBase + 0xFCE, 3, 0xF, 0, 0, 0x140, 1);
    startMenuAnim(raceHudBase + 0x5C8, 3, 0xF, 0, 0, 0x2BC, 1);
}
