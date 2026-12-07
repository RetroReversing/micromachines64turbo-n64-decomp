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

M2C_UNK appendInputRecord(s32, u8, s32, s32);           /* extern */
extern s32 gLastInputButtons;
extern s32 gLastInputStickX;
extern s32 gLastInputStickY;
extern u8 gInputRunLength;
extern s32 gAltSoundRecord;
extern M2C_UNK D_802082D8;

/* Records one frame of player input (buttons and stick position). Repeats of the previous sample are counted in gInputRunLength and only written out when the sample changes or the run reaches 0xFE. */
void func_8006CE1C(s32 buttons, s16 stickX, s16 stickY) {
    s32 buttonsMasked;
    s32 stickXShifted;
    s32 stickYShifted;
    u8 runLength;

    if (((buttons & 0xFFFF) != gLastInputButtons) || (stickX != gLastInputStickX) || (stickY != gLastInputStickY)) {
        stickXShifted = stickX << 0x10;
        stickYShifted = stickY << 0x10;
        runLength = gInputRunLength;
        buttonsMasked = buttons & 0xFFFF;
        appendInputRecord(buttonsMasked, runLength, stickXShifted >> 0x10, stickYShifted >> 0x10);
    } else {
        stickXShifted = stickX << 0x10;
        if (gInputRunLength == 0xFE) {
            stickYShifted = stickY << 0x10;
            buttonsMasked = buttons & 0xFFFF;
            runLength = 0xFE;
            appendInputRecord(buttonsMasked, runLength, stickXShifted >> 0x10, stickYShifted >> 0x10);
        } else {
            gInputRunLength += 1;
        }
    }
    if (M2C_FIELD(&D_802082D8, u8 *, 0) != 0) {
        gAltSoundRecord = M2C_FIELD(&D_802082D8, s32 *, 0x114);
    }
}
