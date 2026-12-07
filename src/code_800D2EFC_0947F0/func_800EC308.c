#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

M2C_UNK startMenuAnim(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK playMenuSfxAlt2();              /* extern */
extern void *raceHudBase;

/* Starts the three race HUD menu animations (one at +0x28D, one at +0x28C, one at +0x38A),
 * sets the flag at +0x898 to 1, then runs the follow-up step. */
void func_800EC308(void) {
    startMenuAnim(raceHudBase + 0x28D, 0, 0xF, 0, 0x1800, 0, 1);
    startMenuAnim(raceHudBase + 0x28C, 2, 0xF, 0, 0xC8, 0, 1);
    startMenuAnim(raceHudBase + 0x38A, 2, 0xF, 0, -0x140, 0, 1);
    M2C_FIELD(raceHudBase, s16 *, 0x898) = 1;
    playMenuSfxAlt2();
}
