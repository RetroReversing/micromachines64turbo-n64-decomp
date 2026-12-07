#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s8 getGlyphWidth(u8, s32);
extern f64 gTextWidthScale;
/* Returns the width of a newline- or NUL-terminated string in the given font; unless unscaled is nonzero, each glyph width is scaled by 2 / gTextWidthScale. */ s16 func_800576E4(u8 fontId, s32 unscaled, u8 *text) {
    f64 widthScale; s16 totalWidth; s32 temp_v0_2; s32 temp_v1; short glyphWidth;
    u8 *cursor = text; s32 temp_v0; u8 ch; u8 fontCopy = fontId;
    { u8 *__fence_var_s0; do { __fence_var_s0 = cursor; } while (0); temp_v0 = *__fence_var_s0; }
    ch = temp_v0;
    temp_v0_2 = temp_v0 & 0xFF;
    /*__repair_loop_weight*/do { totalWidth = 0; } while (0);
    if ((temp_v0_2 != 0xA) & (temp_v0_2 != 0)) {
        s32 unscaledFlag = unscaled & 0xFF;
        widthScale = gTextWidthScale;
        do { do {
            glyphWidth = getGlyphWidth(ch, fontCopy);
            if (!unscaledFlag) {
                glyphWidth = (s32) ((2.0 * (f64) (s16) glyphWidth) / widthScale);
            }
            do { s16 var_t = totalWidth; totalWidth = glyphWidth + var_t; } while (0);
            do { cursor += 1; } while (0);
            ch = *cursor;
            temp_v1 = ch & 0xFF;
        } while ((temp_v1 != 0xA) & (temp_v1 != 0)); } while (0);
    }
    return totalWidth;
}

