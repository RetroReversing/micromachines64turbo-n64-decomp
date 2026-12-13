#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

extern s32 gLastInputButtons;
extern s32 gLastInputStickX;
extern s32 gLastInputStickY;
extern s8 gInputRunLength;
extern s32 inputRecordCount;
extern char inputRecordStickX[];
extern char inputRecordStickY[];
extern char inputRecordButtons[];
extern char inputRecordRunLength[];
extern s8 gInputRecordsFull;

/* Appends one input sample to the record buffer (flagging it full at 999 records) and stores it as the last input. */
void func_8006CEF8(s32 buttons, s8 runLength, s16 stickX, s16 stickY) {
    s32 *countPtr;

    buttons &= 0xEF3F;
    if ((*(&inputRecordCount)) == 0x3E7) {
        *(u8 *)&gInputRecordsFull = 0xFF; } else {
        countPtr = &inputRecordCount;
        *(s16 *)(inputRecordButtons + ((*countPtr) * 8)) = buttons;
        *(s16 *)(inputRecordStickX + ((*countPtr) * 8)) = stickX;
        *(s16 *)(inputRecordStickY + ((*countPtr) * 8)) = stickY;
        *(inputRecordRunLength + ((*countPtr) * 8)) = runLength;
        (*countPtr) += 1;
    }
    gLastInputButtons = (s32) buttons;
    gLastInputStickX = (s32) stickX;
    gLastInputStickY = (s32) stickY;
    gInputRunLength = 0;
}

