#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

u16 getHudSlotValue(u8);                              /* extern */
M2C_UNK emitTextureRectDl(s16, M2C_UNK, s32, s32);      /* extern */
extern M2C_UNK D_80100870;
extern M2C_UNK D_80100874;
extern M2C_UNK D_80100880;
extern u16 D_80125420;
extern u8 menuMainAnimSlot;
extern u8 gMenuTransitionFlags;
extern s32 gMenuTransitionState;

/* Draws the menu icon row: nine slot icons plus the highlighted icon, positioned from the HUD slot value. */ void func_800E68E0(s32 highlightIndex) {
  void *iconTable;
    s16 nextSlot;
    s16 slotIndex;
    s32 highlightOffset;
    s32 var_v0;

    if (highlightIndex != -1) {
        slotIndex = 0;
        if ((gMenuTransitionState != 4) && (gMenuTransitionFlags & 2)) {
            D_80125420 = getHudSlotValue(menuMainAnimSlot);
        }
        iconTable = &D_80100870;
do {
            emitTextureRectDl((s16) (D_80125420 + ((slotIndex << 0x10) >> 0xB)), 0x12, M2C_FIELD(iconTable, s32 *, 0), M2C_FIELD(iconTable, s32 *, 4));
            nextSlot = slotIndex + 1;
            slotIndex = nextSlot;
        } while (nextSlot != 9);
        emitTextureRectDl((s16) (D_80125420 + 0x110), 0x12, M2C_FIELD(&D_80100880, s32 *, 0), M2C_FIELD(&D_80100880, s32 *, 4));
        highlightOffset = highlightIndex * 2;
        emitTextureRectDl((s16) (D_80125420 + 0x110), 0x12, *(&D_80100870 + highlightOffset), *(&D_80100874 + highlightOffset));
    }
}

