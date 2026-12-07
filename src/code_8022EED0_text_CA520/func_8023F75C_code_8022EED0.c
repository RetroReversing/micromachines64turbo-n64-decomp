#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* draft from the matched look-alike commitMenuSlotSelection (99% similar), tried by autopilot */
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

M2C_UNK playSfx(M2C_UNK);                     /* extern */
s32 lookupMenuSlot(u8);                              /* extern */
M2C_UNK startMenuAnim(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK resetMenuSlotSelection();              /* extern */
s32 tryMenuSlotSelection(M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK slotCapacity;
extern u8 D_800BCFB4[];
extern u8 menuStates[];

/* Clears the menu slot flag and, if a poll succeeds, plays the menu transition and sound; the sibling of commitMenuSlotSelection. */ void func_8023F75C_code_8022EED0(void) {
    M2C_UNK pollResult;

    M2C_FIELD(D_800BCFB4, s8 *, 0) = 0;
    resetMenuSlotSelection();
    if (tryMenuSlotSelection(0, &pollResult) & 0xFF) {
        if ((M2C_FIELD(D_800BCFB4, u8 *, 1) == 0) && (*((u8 *)((s8 *)&slotCapacity + (M2C_FIELD(D_800BCFB4, u8 *, -0xB) * 0x134))) != 0) && (lookupMenuSlot(M2C_FIELD(D_800BCFB4, u8 *, -0xB)) >= 8)) {
            startMenuAnim(D_800BCFB4 - 6, 0, 0xF, 0, 0xFF, 0x7F, 1);
        }
        M2C_FIELD(menuStates, u8 *, 0) = (u8) M2C_FIELD(menuStates, u8 *, 1);
        M2C_FIELD(menuStates, s8 *, 2) = 5;
        M2C_FIELD(menuStates, u8 *, 1) = 4U;
        startMenuAnim(menuStates - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
        playSfx(0xA);
    }
}

