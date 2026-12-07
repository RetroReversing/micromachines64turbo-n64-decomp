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

s8 getGlyphWidth(u8, M2C_UNK);                      /* extern */

/* Returns the X position that centers the string on a 320-pixel screen, based on the summed glyph widths. */ s16 func_800667B8(u8 *text) {
    s32 totalWidth;
    s32 nextWidth;
    s32 widthHalf;
    u8 *cursor;
    u8 ch;

    cursor = text;
    totalWidth = 0;
    if (cursor != NULL) {
loop_1:
        ch = *cursor;
        widthHalf = totalWidth << 0x10;
        if (ch != 0) {
            nextWidth = getGlyphWidth(ch, 2) + totalWidth;
            totalWidth = nextWidth;
            cursor += 1;
            if (cursor == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
block_3:
        widthHalf = totalWidth << 0x10;
    }
    return (s16) (0xA0 - ((s32) ((widthHalf >> 0x10) + ((u32) widthHalf >> 0x1F)) >> 1));
}


