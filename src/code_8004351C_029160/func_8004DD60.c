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

s16 getTextEntryX();
s32 getTextGlyphIndex();
s32 getTextCharOffset();
extern f32 gF32ToU32Bias;
extern f32 gTextSizeDivisor0;
extern f32 gTextSizeDivisor1;
extern f32 gTextSizeDivisor2;
extern f32 gTextClipRightX;
extern f64 gTextRoundHalf;
extern f32 gTextStopRightX;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPLoadSync
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#endif
#ifndef gDPLoadTLUTCmd
#define gDPLoadTLUTCmd(pkt, tile, count) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF0, 24, 8); _g->words.w1 = _SHIFTL((tile), 24, 3) | _SHIFTL((count), 14, 10); }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gSetImage
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#endif
#ifndef gDPSetTextureImage
#define gDPSetTextureImage(pkt, f, s, w, i) gSetImage(pkt, 0xFD, f, s, w, i)
#endif
#ifndef gDPSetTile
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#endif
#ifndef gDPTileSync
#define gDPTileSync(pkt) gDPNoParam(pkt, 0xE8)
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gfxCursor;
extern u16 gTextEntryCount;
extern char textEntries[];
extern char D_800B3C36[];
extern char gTextFontIndex[];
extern char gFontMaps[];

#define gfxCursor (*(Gfx *volatile *)&gfxCursor)

static __inline__ s32 fontQuarter(s32 value) {
    s32 compare;
    s32 adjusted;
    compare = value;
    if (compare < 0) goto negative;
    adjusted = (s32)value;
    goto done;
negative:
    adjusted = (s32)value + 3;
done:
    return adjusted >> 2;
}

/* Emits display-list commands for every queued text entry (font glyphs, texture tiles and rects), then clears the text entry count. */ void func_8004DD60(void) {
    s32 *_cur1;
    s32 *_cur2;
    s32 *_cur3;
    u8 sp17;
    u8 sp1F;
    u16 sp26;
    s32 sp2C;
    f32 temp_fs2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_ft0;
    f32 multiply;
    f32 numerator;
    s32 *temp_a0;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 *temp_a0_4;
    s32 *temp_a0_5;
    s32 *temp_a0_6;
    s32 *temp_a3_2;
    s32 *temp_v0_7;
    s32 *temp_v0_8;
    s32 *temp_v1;
    s32 *temp_v1_10;
    s32 *temp_v1_11;
    s32 *temp_v1_12;
    s32 *temp_v1_13;
    s32 *temp_v1_14;
    s32 *temp_v1_15;
    s32 *temp_v1_16;
    s32 *temp_v1_18;
    s32 *temp_v1_19;
    s32 *temp_v1_20;
    s32 *temp_v1_22;
    s32 *temp_v1_23;
    s32 *temp_v1_24;
    s32 *temp_v1_25;
    s32 *temp_v1_26;
    s32 *temp_v1_27;
    s32 *temp_v1_28;
    s32 *temp_v1_29;
    s32 *temp_v1_2;
    s32 *temp_v1_30;
    s32 *temp_v1_31;
    s32 *temp_v1_32;
    s32 *temp_v1_3;
    s32 *temp_v1_4;
    s32 *temp_v1_5;
    s32 *temp_v1_6;
    s32 *temp_v1_7;
    s32 *temp_v1_8;
    s32 *var_a0_3;
    s32 *var_v1;
    s32 temp_fv1_3;
    s32 temp_s7;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_33;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_condition_bit;
    s32 var_fp;
    s32 var_s0;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 temp_a3;
    s32 rawDirection;
    s8 temp_s4;
    u16 var_s5;
    u32 temp_v0_3;
    u32 temp_v0_4;
    u32 temp_v0_5;
    u32 temp_v0_6;
    u8 temp_v1_17;
    s32 temp_v1_21;
    u8 temp_v1_9;
    s32 var_v0_3;
    s32 var_v0_4;
    void *temp_s0;
    void *temp_s2;

    gDPPipeSync(gfxCursor++);
    gRawWords(gfxCursor++, 0xB6000000, -1);
    gRawWords(gfxCursor++, 0xB900031D, 0x504240);
    gRawWords(gfxCursor++, 0xBB000001, 0x80008000);
    gRawWords(gfxCursor++, 0xBA001301, 0);
    gRawWords(gfxCursor++, 0xBA000C02, 0x2000);
    gRawWords(gfxCursor++, 0xBA000E02, 0);
    var_fp = 0;
    if (gTextEntryCount != 0) {
        temp_fs2 = gF32ToU32Bias;
        do {
            var_s0 = var_fp & 0xFFFF;
            var_fs0 = (f32) getTextEntryX(var_s0);
            temp_v0 = var_s0 * 0x34;
            var_s5 = *(u16 *)(D_800B3C36 + temp_v0);
            temp_s0 = ((u8)gTextFontIndex[temp_v0] << 5) + gFontMaps;
            temp_s2 = temp_v0 + textEntries;
            if (M2C_FIELD(temp_s0, u8 *, 4) == 2) {
                var_v1 = (s32 *)gfxCursor++;
                M2C_FIELD(var_v1, s32 *, 0) = 0xFCFFB3FF;
                var_v0 = 0xFF65FEFF;
                M2C_FIELD(var_v1, s32 *, 4) = var_v0;
                temp_a0 = gfxCursor;
                gfxCursor = (s8 *) temp_a0 + 8;
                M2C_FIELD(temp_a0, s32 *, 0) = 0xFA000000;
                M2C_FIELD(temp_a0, s32 *, 4) = (s32) ((M2C_FIELD(temp_s2, u8 *, 0x2A) << 0x18) | (M2C_FIELD(temp_s2, u8 *, 0x2B) << 0x10) | (M2C_FIELD(temp_s2, u8 *, 0x2C) << 8) | M2C_FIELD(temp_s2, u8 *, 0x2D));
            } else {
                if (M2C_FIELD(temp_s2, u8 *, 0x2E) == 1) {
                    var_v1 = (s32 *)gfxCursor++;
                    M2C_FIELD(var_v1, s32 *, 0) = 0xFC30B261;
                    var_v0 = 0xFF67FFFF;
                    M2C_FIELD(var_v1, s32 *, 4) = var_v0;
                    temp_a0 = gfxCursor;
                    gfxCursor = (s8 *) temp_a0 + 8;
                    M2C_FIELD(temp_a0, s32 *, 0) = 0xFA000000;
                    M2C_FIELD(temp_a0, s32 *, 4) = (s32) ((M2C_FIELD(temp_s2, u8 *, 0x2A) << 0x18) | (M2C_FIELD(temp_s2, u8 *, 0x2B) << 0x10) | (M2C_FIELD(temp_s2, u8 *, 0x2C) << 8) | M2C_FIELD(temp_s2, u8 *, 0x2D));
                } else {
                    gDPSetCombine(gfxCursor++, 0xffffff, 0xFFFCF279);
                }
            }
            temp_v1_9 = M2C_FIELD(temp_s2, u8 *, 0x29);
            switch (temp_v1_9) {                    /* switch 1; irregular */
            case 0:                                 /* switch 1 */
                var_fs1 = gTextSizeDivisor0;
                sp26 = 0x4CC;
                break;
            case 1:                                 /* switch 1 */
                sp26 = 0x400;
                var_fs1 = *(const f32 *)&gTextSizeDivisor1;
                break;
            case 2:                                 /* switch 1 */
                sp26 = 0x200;
                var_fs1 = gTextSizeDivisor2;
                break;
            }
            temp_fv1 = (f32)(M2C_FIELD(temp_s0, u8 *, 0) * 2);
            sp17 = (u32)(temp_fv1 / var_fs1);
            temp_fv1_2 = (f32)(M2C_FIELD(temp_s0, u8 *, 1) * 2);
            sp1F = (u32)(temp_fv1_2 / var_fs1);
            if (M2C_FIELD(temp_s0, u8 *, 4) == 1) {
                gDPSetTextureImage(gfxCursor++, 0, 2, 1, M2C_FIELD(temp_s0, s32 *, 0x18));
                gDPTileSync(gfxCursor++);
                gDPSetTile(gfxCursor++, 0, 0, 0, 0x100, 7, 0, 0, 0, 0, 0, 0, 0);
                gDPLoadSync(gfxCursor++);
                gDPLoadTLUTCmd(gfxCursor++, 7, 0xf);
                gDPPipeSync(gfxCursor++);
                gRawWords(gfxCursor++, 0xBA000E02, 0x8000);
            }
            do { rawDirection = (s32)(-(M2C_FIELD(temp_s2, u8 *, 0x2F) == 1) | 1); } while (0);
            var_s3 = 0;
            if (M2C_FIELD(temp_s2, u8 *, 0x23) != 0) {
                temp_s7 = (s32)((u32)rawDirection << 24);
                temp_a3 = (s8)rawDirection;
                sp2C = (u32)(u16)var_fp;
                var_a0 = var_fp & 0xFFFF;
loop_33:
                temp_v0_2 = getTextGlyphIndex(var_a0, var_s3 & 0xFF);
                if ((temp_v0_2 & 0xFF) == 0xFF) {
                    if (M2C_FIELD(temp_s2, u8 *, 0x32) == 1) {
                        var_fs0 += (f32) M2C_FIELD(temp_s0, u8 *, 0x1C);
                    } else {
                        do { var_fs0 += ((f32) ((M2C_FIELD(temp_s0, u8 *, 2) + M2C_FIELD(temp_s0, u8 *, 3)) * 2) / var_fs1) * (f32) temp_a3; } while (0);
                        if ((M2C_FIELD(temp_s2, u8 *, 0x30) == 1) && ((u32) (var_s3 & 0xFFFF) < (u8) M2C_FIELD(temp_s2, u8 *, 0x23))) {
                            s32 character = (u8)var_s3;
                            var_a2 = (u32) var_fs1;
                            do { var_s5 += getTextCharOffset(sp2C, character, var_a2 & 0xFF, temp_s7 >> 0x18); } while (0);
                        }
                    }
                    goto block_105;
                }
                if (M2C_FIELD(temp_s2, u8 *, 0x32) == 1) {
                    var_ft0 = (f32) M2C_FIELD(temp_s0, u8 *, 0x1C);
                } else {
                    numerator = (f32) ((M2C_FIELD(temp_s0, u8 *, 2) + M2C_FIELD(temp_s0, u8 **, 0x10)[temp_v0_2 & 0xFF]) * 2) / var_fs1;
                    multiply = (f32)temp_a3;
                    var_ft0 = numerator * multiply;
                }
                do { if (temp_a3 == -1) {
                    var_fs0 += var_ft0;
                } } while (0);
                var_condition_bit = gTextClipRightX <= var_fs0;
                var_v1_2 = var_fs0 < 0.0f;
                if (((var_condition_bit | var_v1_2) == 0) && ((u32) (var_s5 & 0xFFFF) < 0xF0U)) {
                    temp_v1_17 = M2C_FIELD(temp_s0, u8 *, 4);
                    switch (temp_v1_17) {           /* switch 2; irregular */
                    case 0:                         /* switch 2 */
                        gDPSetTextureImage(gfxCursor++, 0, 2, 1, ((temp_v0_2 & 0xFF) * M2C_FIELD(temp_s0, u8 *, 0) * M2C_FIELD(temp_s0, u8 *, 1) * 2) + M2C_FIELD(temp_s0, s32 *, 8));
                        gRawWords(gfxCursor++, 0xF5100000, 0x07094250);
                        gDPLoadSync(gfxCursor++);
                        temp_v1_20 = (s32 *)gfxCursor++;
                        M2C_FIELD(temp_v1_20, s32 *, 0) = 0xF3000000;
                        var_v0_3 = M2C_FIELD(temp_s0, u8 *, 0);
                        if (var_v0_3 < 0) var_v0_3 += 3;
                        var_v1_3 = 0x800;
                        if ((var_v0_3 >> 2) > 0) {
                            var_v1_3 = M2C_FIELD(temp_s0, u8 *, 0);
                            var_v1_3 = fontQuarter(var_v1_3) + 0x7FF;
                        }
                        var_a0_2 = (M2C_FIELD(temp_s0, u8 *, 0) * M2C_FIELD(temp_s0, u8 *, 1)) - 1;
                        if (var_a0_2 >= 0x800) {
                            var_a0_2 = 0x7FF;
                        }
                        var_a0_2 = ((var_a0_2 & 0xFFF) << 0xC) | 0x07000000;
                        var_v0_4 = M2C_FIELD(temp_s0, u8 *, 0);
                        if ((s32) var_v0_4 < 0) {
                            var_v0_4 += 3;
                        }
                        if (((s32) var_v0_4 >> 2) <= 0) {
                            var_v0_5 = var_v1_3 & 0xFFF;
                        } else {
                            s32 divisor = M2C_FIELD(temp_s0, u8 *, 0);
                            if (divisor < 0) divisor += 3;
                            var_v0_5 = (var_v1_3 / (divisor >> 2)) & 0xFFF;
                        }
                        M2C_FIELD(temp_v1_20, s32 *, 4) = var_a0_2 | var_v0_5;
                        temp_v1_22 = gfxCursor;
                        gfxCursor = (s8 *) temp_v1_22 + 8;
                        M2C_FIELD(temp_v1_22, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_22, s32 *, 4) = 0;
                        var_a0_3 = gfxCursor;
                        gfxCursor = (Gfx *)var_a0_3 + 1;
                        var_v0_6 = ((u32) ((M2C_FIELD(temp_s0, u8 *, 0) * 2) + 7) >> 3) << 9;
                        var_v1_4 = 0xF5100000;
                        M2C_FIELD(var_a0_3, s32 *, 0) = var_v0_6 | var_v1_4;
                        M2C_FIELD(var_a0_3, s32 *, 4) = 0x94250;
                        temp_a0_3 = gfxCursor;
                        gfxCursor = (s8 *) temp_a0_3 + 8;
                        M2C_FIELD(temp_a0_3, s32 *, 0) = 0xF2000000;
                        M2C_FIELD(temp_a0_3, s32 *, 4) = (s32) (((((M2C_FIELD(temp_s0, u8 *, 0) - 1) * 4) & 0xFFF) << 0xC) | (((M2C_FIELD(temp_s0, u8 *, 1) - 1) * 4) & 0xFFF));
                        break;
                    case 1:                         /* switch 2 */
                        gDPSetTextureImage(gfxCursor++, 2, 2, 1, (((temp_v0_2 & 0xFF) * M2C_FIELD(temp_s0, u8 *, 0) * M2C_FIELD(temp_s0, u8 *, 1)) >> 1) + M2C_FIELD(temp_s0, s32 *, 0xC));
                        gRawWords(gfxCursor++, 0xF5500000, 0x07094250);
                        gDPLoadSync(gfxCursor++);
                        temp_v1_25 = (s32 *)gfxCursor++;
                        M2C_FIELD(temp_v1_25, s32 *, 0) = 0xF3000000;
                        temp_v0_3 = (u8) M2C_FIELD(temp_s0, u8 *, 0) >> 4;
                        var_v1_5 = temp_v0_3 + 0x7FF;
                        if (temp_v0_3 == 0) {
                            var_v1_5 = 0x800;
                        }
                        var_a0_4 = ((s32) ((M2C_FIELD(temp_s0, u8 *, 0) * M2C_FIELD(temp_s0, u8 *, 1)) + 3) >> 2) - 1;
                        if (var_a0_4 >= 0x800) {
                            var_a0_4 = 0x7FF;
                        }
                        var_a0_4 = ((var_a0_4 & 0xFFF) << 0xC) | 0x07000000;
                        temp_v0_4 = (u8) M2C_FIELD(temp_s0, u8 *, 0) >> 4;
                        if (temp_v0_4 != 0) {
                            var_v0_7 = (var_v1_5 / (s32) temp_v0_4) & 0xFFF;
                        } else {
                            var_v0_7 = var_v1_5 & 0xFFF;
                        }
                        M2C_FIELD(temp_v1_25, s32 *, 4) = var_a0_4 | var_v0_7;
                        temp_v1_26 = gfxCursor;
                        gfxCursor = (s8 *) temp_v1_26 + 8;
                        M2C_FIELD(temp_v1_26, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_26, s32 *, 4) = 0;
                        var_a0_3 = gfxCursor;
                        gfxCursor = (Gfx *)var_a0_3 + 1;
                        var_v0_6 = ((u32) (((u8) M2C_FIELD(temp_s0, u8 *, 0) >> 1) + 7) >> 3) << 9;
                        var_v1_4 = 0xF5400000;
                        M2C_FIELD(var_a0_3, s32 *, 0) = var_v0_6 | var_v1_4;
                        M2C_FIELD(var_a0_3, s32 *, 4) = 0x94250;
                        temp_a0_3 = gfxCursor;
                        gfxCursor = (s8 *) temp_a0_3 + 8;
                        M2C_FIELD(temp_a0_3, s32 *, 0) = 0xF2000000;
                        M2C_FIELD(temp_a0_3, s32 *, 4) = (s32) (((((M2C_FIELD(temp_s0, u8 *, 0) - 1) * 4) & 0xFFF) << 0xC) | (((M2C_FIELD(temp_s0, u8 *, 1) - 1) * 4) & 0xFFF));
                        break;
                    case 2:                         /* switch 2 */
                        temp_a0_5 = (s32 *)gfxCursor++;
                        M2C_FIELD(temp_a0_5, s32 *, 0) = 0xFD900000;
                        M2C_FIELD(temp_a0_5, s32 *, 4) = (s32) (((s32) ((temp_v0_2 & 0xFF) * M2C_FIELD(temp_s0, u8 *, 0) * M2C_FIELD(temp_s0, u8 *, 1)) >> 1) + M2C_FIELD(temp_s0, s32 *, 0xC));
                        temp_v1_27 = gfxCursor;
                        gfxCursor = (s8 *) temp_v1_27 + 8;
                        M2C_FIELD(temp_v1_27, s32 *, 0) = 0xF5900000;
                        M2C_FIELD(temp_v1_27, s32 *, 4) = 0x07094250;
                        temp_v1_28 = gfxCursor;
                        gfxCursor = (s8 *) temp_v1_28 + 8;
                        M2C_FIELD(temp_v1_28, s32 *, 0) = 0xE6000000;
                        M2C_FIELD(temp_v1_28, s32 *, 4) = 0;
                        temp_v1_29 = (s32 *)gfxCursor++;
                        M2C_FIELD(temp_v1_29, s32 *, 0) = 0xF3000000;
                        temp_v0_5 = (u8) M2C_FIELD(temp_s0, u8 *, 0) >> 4;
                        var_v1_6 = temp_v0_5 + 0x7FF;
                        if (temp_v0_5 == 0) {
                            var_v1_6 = 0x800;
                        }
                        var_a0_5 = ((s32) ((M2C_FIELD(temp_s0, u8 *, 0) * M2C_FIELD(temp_s0, u8 *, 1)) + 3) >> 2) - 1;
                        if (var_a0_5 >= 0x800) {
                            var_a0_5 = 0x7FF;
                        }
                        var_a0_5 = ((var_a0_5 & 0xFFF) << 0xC) | 0x07000000;
                        temp_v0_6 = (u8) M2C_FIELD(temp_s0, u8 *, 0) >> 4;
                        if (temp_v0_6 != 0) {
                            var_v0_8 = (var_v1_6 / (s32) temp_v0_6) & 0xFFF;
                        } else {
                            var_v0_8 = var_v1_6 & 0xFFF;
                        }
                        M2C_FIELD(temp_v1_29, s32 *, 4) = var_a0_5 | var_v0_8;
                        temp_v1_30 = gfxCursor;
                        gfxCursor = (Gfx *)temp_v1_30 + 1;
                        M2C_FIELD(temp_v1_30, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_30, s32 *, 4) = 0;
                        var_a0_3 = gfxCursor;
                        gfxCursor = (Gfx *)var_a0_3 + 1;
                        var_v0_6 = ((u32) (((u8) M2C_FIELD(temp_s0, u8 *, 0) >> 1) + 7) >> 3) << 9;
                        var_v1_4 = 0xF5800000;
                        M2C_FIELD(var_a0_3, s32 *, 0) = var_v0_6 | var_v1_4;
                        M2C_FIELD(var_a0_3, s32 *, 4) = 0x94250;
                        temp_a0_3 = gfxCursor;
                        gfxCursor = (s8 *) temp_a0_3 + 8;
                        M2C_FIELD(temp_a0_3, s32 *, 0) = 0xF2000000;
                        M2C_FIELD(temp_a0_3, s32 *, 4) = (s32) (((((M2C_FIELD(temp_s0, u8 *, 0) - 1) * 4) & 0xFFF) << 0xC) | (((M2C_FIELD(temp_s0, u8 *, 1) - 1) * 4) & 0xFFF));
                        break;
                    }
                    gDPPipeSync(gfxCursor++);
                    {
                    u32 right, top;
                    s32 bottom;
                    _cur1 = (s32 *)gfxCursor++;
                    temp_fv1_3 = (s32)((f64)var_fs0 + gTextRoundHalf);
                    do { right = ((((temp_fv1_3 + sp17) * 4) & 0xFFF) << 12); } while (0);
                    bottom = (s16)var_s5;
                    do { top = (((bottom + sp1F) * 4) & 0xFFF) | 0xE4000000; } while (0);
                    do { _cur1[0] = right | top; } while (0);
                    do { _cur1[1] = (((temp_fv1_3 * 4) & 0xFFF) << 12) | ((bottom * 4) & 0xFFF); } while (0);
                    }
                    gRawWords(gfxCursor++, 0xB4000000, 0);
                    gRawWords(gfxCursor++, 0xB3000000, (sp26 << 0x10) | sp26);
                    do { if (temp_a3 == 1) {
                        var_fs0 += var_ft0;
                    } } while (0);
                    if (M2C_FIELD(temp_s2, u8 *, 0x30) == 1) {
                        if ((u32) (var_s3 & 0xFFFF) < (u8) M2C_FIELD(temp_s2, u8 *, 0x23)) {
                            s32 character = (u8)var_s3;
                            var_a2_2 = (u32) var_fs1;
                            do { do { var_s5 += getTextCharOffset(sp2C, character, var_a2_2 & 0xFF, temp_s7 >> 0x18); } while (0); } while (0);
                        }
                    }
                    if (temp_a3 == -1) {
                        if (var_fs0 + (f32) sp17 < 0.0f) goto finish_inner;
                    } else if (temp_a3 == 1 && gTextStopRightX <= var_fs0) {
                        goto finish_inner;
                    }
                    temp_v1_33 = (s16)var_s5;
                    if (temp_v1_33 < 0xF0 && temp_v1_33 + sp1F >= 0) goto block_105;
finish_inner:;
                } else {
block_105:
                    var_s3 += 1;
                    var_a0 = var_fp & 0xFFFF;
                    if ((u32) (var_s3 & 0xFFFF) < (u8) M2C_FIELD(temp_s2, u8 *, 0x23)) {
                        goto loop_33;
                    }
                }
            }
            do { gDPPipeSync(gfxCursor++); } while (0);
            var_fp += 1;
            do {
                if (M2C_FIELD(temp_s0, u8 *, 4) == 1) {
                    gRawWords(gfxCursor++, 0xBA000E02, 0);
                }
            } while (0);
            } while ((u32) (var_fp & 0xFFFF) < (u16) gTextEntryCount);
    }
    gTextEntryCount = 0;
}

