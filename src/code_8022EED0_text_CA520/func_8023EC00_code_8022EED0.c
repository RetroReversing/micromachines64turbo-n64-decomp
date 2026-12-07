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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 playSfx();
s32 startMenuAnim();
s32 copyString();
s32 pollHudSlotAnim();
extern void *gameState;
extern char slotMenuIndex[];

/* Copies the saved name into the menu buffer, bumps the record count, starts the menu animations and plays the confirmation sound. */ void func_8023EC00_code_8022EED0(s32 arg0, s32 courseIndex) {
    copyString(((*(u8 *)((s8 *)(gameState) + (0x84))) * 0x510) + gameState + 0xA9, ((((*(u8 *)((s8 *)(slotMenuIndex) + (0))) * 0x134) + (slotMenuIndex - 0x8D5)) + ((courseIndex & 0xFFFF) * 0xF)) + 6);
    (*(u8 *)((s8 *)(slotMenuIndex) + (2))) = (u8) (*(u8 *)((s8 *)(gameState) + (0x84)));
    (*(u8 *)((s8 *)(gameState) + (0x84))) = (u8) ((*(u8 *)((s8 *)(gameState) + (0x84))) + 1);
    startMenuAnim(slotMenuIndex + 4, 2, 0xF, 0, 0x80, 0, 1);
    startMenuAnim(slotMenuIndex + 5, 0, 0xF, 0, 0xFF, 0x7F, 1);
    playSfx(9);
    pollHudSlotAnim();
}

