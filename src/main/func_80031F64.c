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

M2C_UNK addFormattedTextEntry(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
s32 getPadPressedBits();                                /* extern */
s32 countSlotsByFilter(M2C_UNK);                         /* extern */
extern M2C_UNK slotDebugFormat;
extern s32 gPrevPadPressedBits;
extern u8 gSlotDebugOverlayVisible;

/* Toggles the slot debug overlay on each new A+B press (0xC000), then draws the linked/unlinked slot counts while it is visible. */ void func_80031F64(void) {
    s32 seqCount;
    s32 padBits;
    s32 newPresses;

    padBits = getPadPressedBits();
    newPresses = (padBits ^ gPrevPadPressedBits) & padBits;
    gPrevPadPressedBits = padBits;
    if ((newPresses & 0xC000) == 0xC000) {
        gSlotDebugOverlayVisible = 1 - gSlotDebugOverlayVisible;
    }
    if (gSlotDebugOverlayVisible != 0) {
        seqCount = countSlotsByFilter(2);
        addFormattedTextEntry(&slotDebugFormat, 0x28, 0x28, 0, 0, 0, seqCount, countSlotsByFilter(1), 0, 0);
    }
}

