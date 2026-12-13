#define TAIL_CURSOR (*({ Gfx **slot = &gfxCursor; slot; }))
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

void drawIndexedSprite(s32, s32, s32); /* matched callee */
extern M2C_UNK D_02058FB0;
extern M2C_UNK D_02059050;
extern M2C_UNK D_020590D0;
extern M2C_UNK D_020590F0;
extern M2C_UNK D_02059190;
extern M2C_UNK D_02059210;
extern M2C_UNK D_80097436;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPFillRectangle
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
#ifndef gImmp1
#define gImmp1(pkt, c, p0) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL((c), 24, 8); _g->words.w1 = (unsigned int)(p0); }
#endif
#ifndef gSPTextureRectangleF3D
#define gSPTextureRectangleF3D(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12)); _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); gImmp1(pkt, 0xB4, (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16))); gImmp1(pkt, 0xB3, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))); }
#endif
extern Gfx *gfxCursor;
extern M2C_UNK spritePaletteTable;

/* Appends the display-list commands for one race HUD bar (fill rectangle, texture-rect segments and end caps) at gfxCursor, for the given direction and fill amount. */ void emitHudBarDl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u16 arg5, u8 arg6, s32 arg7, u8 arg8, u8 arg9) {
    s16 temp_a2_2;
    s16 temp_v0_14;
    s16 temp_v0_16;
    s16 temp_v0_3;
    s16 temp_v0_5;
    s16 temp_v1_13;
    s16 temp_v1_62;
    s16 temp_v1_69;
    s16 var_a2;
    s16 var_a2_2;
    s16 var_t1;
    s32 *temp_a0;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 *temp_a0_4;
    s32 *temp_a0_5;
    Gfx *temp_a1;
    Gfx *temp_a1_2;
    s32 *temp_a1_3;
    Gfx *temp_a2;
    Gfx *temp_a2_3;
    s32 *temp_a2_4;
    s32 *temp_a3_2;
    s32 *temp_t0;
    Gfx *temp_v0;
    Gfx *temp_v0_10;
    Gfx *temp_v0_11;
    Gfx *temp_v0_12;
    Gfx *temp_v0_6;
    Gfx *temp_v0_7;
    Gfx *temp_v0_8;
    Gfx *temp_v0_9;
    Gfx *temp_v1;
    Gfx *temp_v1_10;
    s32 *temp_v1_11;
    s32 *temp_v1_12;
    s32 *temp_v1_14;
    s32 *temp_v1_15;
    Gfx *temp_v1_16;
    Gfx *temp_v1_17;
    Gfx *temp_v1_18;
    Gfx *temp_v1_19;
    Gfx *temp_v1_20;
    Gfx *temp_v1_21;
    Gfx *temp_v1_22;
    Gfx *temp_v1_23;
    Gfx *temp_v1_24;
    Gfx *temp_v1_25;
    Gfx *temp_v1_26;
    Gfx *temp_v1_27;
    Gfx *temp_v1_28;
    Gfx *temp_v1_29;
    Gfx *temp_v1_2;
    Gfx *temp_v1_30;
    Gfx *temp_v1_31;
    s32 *temp_v1_32;
    s32 *temp_v1_33;
    Gfx *temp_v1_34;
    Gfx *temp_v1_35;
    Gfx *temp_v1_36;
    Gfx *temp_v1_37;
    Gfx *temp_v1_38;
    Gfx *temp_v1_39;
    Gfx *temp_v1_3;
    Gfx *temp_v1_40;
    Gfx *temp_v1_41;
    Gfx *temp_v1_42;
    Gfx *temp_v1_43;
    Gfx *temp_v1_44;
    Gfx *temp_v1_45;
    Gfx *temp_v1_46;
    Gfx *temp_v1_47;
    Gfx *temp_v1_48;
    Gfx *temp_v1_49;
    Gfx *temp_v1_4;
    Gfx *temp_v1_50;
    Gfx *temp_v1_51;
    Gfx *temp_v1_52;
    Gfx *temp_v1_53;
    Gfx *temp_v1_54;
    Gfx *temp_v1_55;
    Gfx *temp_v1_56;
    Gfx *temp_v1_57;
    Gfx *temp_v1_58;
    Gfx *temp_v1_59;
    Gfx *temp_v1_5;
    s32 *temp_v1_60;
    s32 *temp_v1_61;
    s32 *temp_v1_63;
    s32 *temp_v1_64;
    s32 *temp_v1_65;
    s32 *temp_v1_66;
    s32 *temp_v1_67;
    s32 *temp_v1_68;
    Gfx *temp_v1_6;
    Gfx *temp_v1_7;
    Gfx *temp_v1_8;
    Gfx *temp_v1_9;
    s32 *var_v1;
    Gfx *var_v1_2;
    u32 temp_v0_13;
    u32 temp_v0_15;
    u32 temp_v0_2;
    u32 temp_v0_4;
    s32 var_v0;
    s16 temp_s0;
    u32 temp_a3;

    s32 rowOrBound, paletteIndex, textureHeight, directionWork;
    u8 fillMode, spriteSelect, heightMode;
    s32 replacementHeight;
    u16 fillSize;
    register s32 direction;

    directionWork = arg7;
    rowOrBound = arg0;
    paletteIndex = arg1;
    textureHeight = arg2;
    fillMode = arg4;
    fillSize = arg5;
    spriteSelect = arg6;
    direction = directionWork;
    replacementHeight = arg8;
    heightMode = arg9;

    temp_a3 = (u32) (arg3 & 0xFF) >> 1;
    {
        Gfx **firstHead = &gfxCursor;
        temp_v1 = (*firstHead);
        (*firstHead) = temp_v1 + 1;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        temp_v1_2 = (*firstHead);
        (*firstHead) = temp_v1_2 + 1;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBA000E02;
        M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
        temp_v1_3 = (*firstHead);
        (*firstHead) = temp_v1_3 + 1;
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xFCFF97FF;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 0xFF2DFEFF;
        temp_v1_4 = (*firstHead);
        (*firstHead) = temp_v1_4 + 1;
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xFA000000;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0xC8;
        temp_v1_5 = (*firstHead);
        (*firstHead) = temp_v1_5 + 1;
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xFD900000;
        M2C_FIELD(temp_v1_5, M2C_UNK **, 4) = &D_02058FB0;
        temp_v1_6 = (*firstHead);
        (*firstHead) = temp_v1_6 + 1;
        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xF5900000;
        M2C_FIELD(temp_v1_6, s32 *, 4) = 0x07080200;
        temp_v1_7 = (*firstHead);
        (*firstHead) = temp_v1_7 + 1;
        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_7, s32 *, 4) = 0;
        temp_v1_8 = (*firstHead);
        (*firstHead) = temp_v1_8 + 1;
        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xF3000000;
        M2C_FIELD(temp_v1_8, s32 *, 4) = 0x0704F400;
        temp_v0 = (*firstHead);
        (*firstHead) = temp_v0 + 1;
        M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
        temp_v1_9 = (*firstHead);
        (*firstHead) = temp_v1_9 + 1;
        M2C_FIELD(temp_v1_9, s32 *, 0) = 0xF5800400;
        M2C_FIELD(temp_v1_9, s32 *, 4) = 0x80200;
        temp_v1_10 = (*firstHead);
        (*firstHead) = temp_v1_10 + 1;
        M2C_FIELD(temp_v1_10, s32 *, 0) = 0xF2000000;
        M2C_FIELD(temp_v1_10, s32 *, 4) = 0x7C024;
    }
    var_t1 = 0x11B;
    directionWork = (s32)((u32)directionWork << 24);
    directionWork >>= 24;
    if (directionWork == 1) {
        var_t1 = 0x23;
    }
    temp_s0 = *(u16 *)((u8 *)&D_80097436 + ((u32)(u8)rowOrBound << 2));
    var_a2 = 0;
    if ((s8) direction == 1) {
        temp_v0_2 = temp_a3 & 0xFF;
        rowOrBound = (s16)temp_v0_2;
        if (temp_v0_2 != 0) {
            Gfx **loopHead;
            loopHead = &gfxCursor;

            do {
                gSPTextureRectangleF3D((*loopHead)++, (var_t1 - 1) * 4, ((s16) temp_s0 - 1) * 4, (var_t1 + 0x1F) * 4, ((s16) temp_s0 + 9) * 4, 0, 0, 0, 0x400, 0x400);
                temp_v0_3 = var_a2 + 1;
                var_a2 = temp_v0_3;
                var_t1 += 0xE;
            } while (temp_v0_3 < rowOrBound);
        }
    } else {
        temp_v0_4 = temp_a3 & 0xFF;
        rowOrBound = (s16)temp_v0_4;
        if (temp_v0_4 != 0) {
            Gfx **loopHead;
            loopHead = &gfxCursor;

            do {
                temp_v1_13 = var_t1 - 0xE;
                var_t1 = temp_v1_13;
                gSPTextureRectangleF3D((*loopHead)++, (temp_v1_13 - 1) * 4, ((s16) temp_s0 - 1) * 4, (temp_v1_13 + 0x1F) * 4, ((s16) temp_s0 + 9) * 4, 0, 0, 0, 0x400, 0x400);
                temp_v0_5 = var_a2 + 1;
                var_a2 = temp_v0_5;
            } while (temp_v0_5 < rowOrBound);
        }
        {
            Gfx **groupHead = &gfxCursor;
            temp_v1_16 = (*groupHead);
            (*groupHead) = temp_v1_16 + 1;
            M2C_FIELD(temp_v1_16, s32 *, 0) = 0xFD900000;
            M2C_FIELD(temp_v1_16, M2C_UNK **, 4) = &D_020590F0;
            temp_v1_17 = (*groupHead);
            (*groupHead) = temp_v1_17 + 1;
            M2C_FIELD(temp_v1_17, s32 *, 0) = 0xF5900000;
            M2C_FIELD(temp_v1_17, s32 *, 4) = 0x07080200;
            temp_v1_18 = (*groupHead);
            (*groupHead) = temp_v1_18 + 1;
            M2C_FIELD(temp_v1_18, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_18, s32 *, 4) = 0;
            temp_v1_19 = (*groupHead);
            (*groupHead) = temp_v1_19 + 1;
            M2C_FIELD(temp_v1_19, s32 *, 0) = 0xF3000000;
            M2C_FIELD(temp_v1_19, s32 *, 4) = 0x0704F400;
            temp_v1_20 = (*groupHead);
            (*groupHead) = temp_v1_20 + 1;
            M2C_FIELD(temp_v1_20, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_20, s32 *, 4) = 0;
            temp_v1_21 = (*groupHead);
            (*groupHead) = temp_v1_21 + 1;
            M2C_FIELD(temp_v1_21, s32 *, 0) = 0xF5800400;
            M2C_FIELD(temp_v1_21, s32 *, 4) = 0x80200;
            temp_v1_22 = (*groupHead);
            (*groupHead) = temp_v1_22 + 1;
            M2C_FIELD(temp_v1_22, s32 *, 0) = 0xF2000000;
            M2C_FIELD(temp_v1_22, s32 *, 4) = 0x7C024;
            temp_a2 = (*groupHead);
            (*groupHead) = temp_a2 + 1;
            M2C_FIELD(temp_a2, s32 *, 0) = ((((s16) temp_s0 + 9) * 4) & 0xFFF) | 0xE44E8000;
            M2C_FIELD(temp_a2, s32 *, 4) = (s32) (((((s16) temp_s0 - 1) * 4) & 0xFFF) | 0x468000);
            temp_v1_23 = (*groupHead);
            (*groupHead) = temp_v1_23 + 1;
            M2C_FIELD(temp_v1_23, s32 *, 0) = 0xB4000000;
            M2C_FIELD(temp_v1_23, s32 *, 4) = 0;
            temp_v1_24 = (*groupHead);
            (*groupHead) = temp_v1_24 + 1;
            M2C_FIELD(temp_v1_24, s32 *, 0) = 0xB3000000;
            M2C_FIELD(temp_v1_24, s32 *, 4) = 0x04000400;
        }
    }
    {
        Gfx **groupHead = &gfxCursor;
        Gfx *terminalPacket;
        u32 terminalWord;
        temp_v1_25 = (*groupHead);
        (*groupHead) = temp_v1_25 + 1;
        M2C_FIELD(temp_v1_25, s32 *, 0) = 0xFD900000;
        M2C_FIELD(temp_v1_25, M2C_UNK **, 4) = &D_02059190;
        temp_v1_26 = (*groupHead);
        (*groupHead) = temp_v1_26 + 1;
        M2C_FIELD(temp_v1_26, s32 *, 0) = 0xF5900000;
        M2C_FIELD(temp_v1_26, s32 *, 4) = 0x07080200;
        temp_v1_27 = (*groupHead);
        (*groupHead) = temp_v1_27 + 1;
        M2C_FIELD(temp_v1_27, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_27, s32 *, 4) = 0;
        temp_v1_28 = (*groupHead);
        (*groupHead) = temp_v1_28 + 1;
        M2C_FIELD(temp_v1_28, s32 *, 0) = 0xF3000000;
        M2C_FIELD(temp_v1_28, s32 *, 4) = 0x0703F400;
        temp_v1_29 = (*groupHead);
        (*groupHead) = temp_v1_29 + 1;
        M2C_FIELD(temp_v1_29, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_29, s32 *, 4) = 0;
        temp_v1_30 = (*groupHead);
        (*groupHead) = temp_v1_30 + 1;
        M2C_FIELD(temp_v1_30, s32 *, 0) = 0xF5800400;
        M2C_FIELD(temp_v1_30, s32 *, 4) = 0x80200;
        temp_v1_31 = (*groupHead);
        (*groupHead) = temp_v1_31 + 1;
        M2C_FIELD(temp_v1_31, s32 *, 0) = 0xF2000000;
        M2C_FIELD(temp_v1_31, s32 *, 4) = 0x7C01C;
        temp_a2_2 = var_t1 - 0x1F;
        if ((s8) direction == 1) {
            Gfx *packet = *groupHead;
            *groupHead = packet + 1;
            M2C_FIELD(packet, u32 *, 0) = 0xE4000000u | _SHIFTL((var_t1 + 0x20) * 4, 12, 12) | _SHIFTL(((s16)temp_s0 + 8) * 4, 0, 12);
            M2C_FIELD(packet, u32 *, 4) = _SHIFTL(var_t1 * 4, 12, 12) | _SHIFTL((s16)temp_s0 * 4, 0, 12);
            terminalPacket = *groupHead;
            *groupHead = terminalPacket + 1;
            M2C_FIELD(terminalPacket, u32 *, 0) = 0xB4000000u;
            M2C_FIELD(terminalPacket, u32 *, 4) = 0;
            terminalPacket = *groupHead;
            *groupHead = terminalPacket + 1;
            M2C_FIELD(terminalPacket, u32 *, 0) = 0xB3000000u;
            terminalWord = 0x04000400u;
        } else {
            Gfx **rectHead = &gfxCursor;
            Gfx *packet = *rectHead;
            *rectHead = packet + 1;
            M2C_FIELD(packet, u32 *, 0) = 0xE4000000u | _SHIFTL((temp_a2_2 + 0x20) * 4, 12, 12) | _SHIFTL(((s16)temp_s0 + 8) * 4, 0, 12);
            M2C_FIELD(packet, u32 *, 4) = _SHIFTL(temp_a2_2 * 4, 12, 12) | _SHIFTL((s16)temp_s0 * 4, 0, 12);
            terminalPacket = *rectHead;
            *rectHead = terminalPacket + 1;
            M2C_FIELD(terminalPacket, u32 *, 0) = 0xB4000000u;
            M2C_FIELD(terminalPacket, u32 *, 4) = 0x03E00000u;
            terminalPacket = *rectHead;
            *rectHead = terminalPacket + 1;
            M2C_FIELD(terminalPacket, u32 *, 0) = 0xB3000000u;
            terminalWord = 0xFC000400u;
        }
        M2C_FIELD(terminalPacket, u32 *, 4) = terminalWord;
    }
    {
        Gfx **groupHead = &gfxCursor;
        temp_v1_34 = (*groupHead);
        (*groupHead) = temp_v1_34 + 1;
        M2C_FIELD(temp_v1_34, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_34, s32 *, 4) = 0;
        temp_v1_35 = (*groupHead);
        (*groupHead) = temp_v1_35 + 1;
        M2C_FIELD(temp_v1_35, s32 *, 0) = 0xBA000E02;
        M2C_FIELD(temp_v1_35, s32 *, 4) = 0x8000;
        temp_v1_36 = (*groupHead);
        (*groupHead) = temp_v1_36 + 1;
        M2C_FIELD(temp_v1_36, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_36, M2C_UNK **, 4) = &D_020590D0;
        temp_v1_37 = (*groupHead);
        (*groupHead) = temp_v1_37 + 1;
        M2C_FIELD(temp_v1_37, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v1_37, s32 *, 4) = 0;
        temp_v1_38 = (*groupHead);
        (*groupHead) = temp_v1_38 + 1;
        M2C_FIELD(temp_v1_38, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v1_38, s32 *, 4) = 0x07000000;
        temp_v1_39 = (*groupHead);
        (*groupHead) = temp_v1_39 + 1;
        M2C_FIELD(temp_v1_39, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_39, s32 *, 4) = 0;
        temp_v1_40 = (*groupHead);
        (*groupHead) = temp_v1_40 + 1;
        M2C_FIELD(temp_v1_40, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v1_40, s32 *, 4) = 0x0703C000;
        temp_v0_6 = (*groupHead);
        (*groupHead) = temp_v0_6 + 1;
        M2C_FIELD(temp_v0_6, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_6, s32 *, 4) = 0;
        temp_v1_41 = (*groupHead);
        (*groupHead) = temp_v1_41 + 1;
        M2C_FIELD(temp_v1_41, s32 *, 0) = 0xFD500000;
        M2C_FIELD(temp_v1_41, M2C_UNK **, 4) = &D_02059050;
        temp_v1_42 = (*groupHead);
        (*groupHead) = temp_v1_42 + 1;
        M2C_FIELD(temp_v1_42, s32 *, 0) = 0xF5500000;
        M2C_FIELD(temp_v1_42, s32 *, 4) = 0x07080200;
        temp_v0_7 = (*groupHead);
        (*groupHead) = temp_v0_7 + 1;
        M2C_FIELD(temp_v0_7, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v0_7, s32 *, 4) = 0;
        temp_v1_43 = (*groupHead);
        (*groupHead) = temp_v1_43 + 1;
        M2C_FIELD(temp_v1_43, s32 *, 0) = 0xF3000000;
        M2C_FIELD(temp_v1_43, s32 *, 4) = 0x0703F800;
        temp_v0_8 = (*groupHead);
        (*groupHead) = temp_v0_8 + 1;
        M2C_FIELD(temp_v0_8, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_8, s32 *, 4) = 0;
        temp_v1_44 = (*groupHead);
        (*groupHead) = temp_v1_44 + 1;
        M2C_FIELD(temp_v1_44, s32 *, 0) = 0xF5400200;
        M2C_FIELD(temp_v1_44, s32 *, 4) = 0x80200;
        temp_v1_45 = (*groupHead);
        (*groupHead) = temp_v1_45 + 1;
        M2C_FIELD(temp_v1_45, s32 *, 0) = 0xF2000000;
        M2C_FIELD(temp_v1_45, s32 *, 4) = 0x3C03C;
        temp_v1_46 = (*groupHead);
        (*groupHead) = temp_v1_46 + 1;
        M2C_FIELD(temp_v1_46, s32 *, 0) = 0xFCFF97FF;
        M2C_FIELD(temp_v1_46, s32 *, 4) = 0xFF2CFE7F;
        temp_v0_9 = (*groupHead);
        (*groupHead) = temp_v0_9 + 1;
        M2C_FIELD(temp_v0_9, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_9, s32 *, 4) = 0;
    }
    if ((s8) direction == 1) {
        Gfx **pixelHead = &gfxCursor;
        temp_a1 = (*pixelHead);
        (*pixelHead) = temp_a1 + 1;
        M2C_FIELD(temp_a1, s32 *, 0) = ((((s16) temp_s0 + 0x17) * 4) & 0xFFF) | 0xE4198000;
        M2C_FIELD(temp_a1, s32 *, 4) = (s32) (((((s16) temp_s0 + 7) * 4) & 0xFFF) | 0x8C000);
        temp_v1_47 = (*pixelHead);
        (*pixelHead) = temp_v1_47 + 1;
        M2C_FIELD(temp_v1_47, s32 *, 0) = 0xB4000000;
        M2C_FIELD(temp_v1_47, s32 *, 4) = 0;
        var_v1_2 = (*pixelHead);
        (*pixelHead) = var_v1_2 + 1;
    } else {
        Gfx **pixelHead = &gfxCursor;
        temp_a2_3 = (*pixelHead);
        (*pixelHead) = temp_a2_3 + 1;
        M2C_FIELD(temp_a2_3, s32 *, 0) = ((((s16) temp_s0 + 0x17) * 4) & 0xFFF) | 0xE4470000;
        M2C_FIELD(temp_a2_3, s32 *, 4) = (s32) (((((s16) temp_s0 + 7) * 4) & 0xFFF) | 0x364000);
        temp_v1_48 = (*pixelHead);
        (*pixelHead) = temp_v1_48 + 1;
        M2C_FIELD(temp_v1_48, s32 *, 0) = 0xB4000000;
        M2C_FIELD(temp_v1_48, s32 *, 4) = 0;
        var_v1_2 = (*pixelHead);
        (*pixelHead) = var_v1_2 + 1;
    }
    M2C_FIELD(var_v1_2, s32 *, 0) = 0xB3000000;
    M2C_FIELD(var_v1_2, s32 *, 4) = 0x400;
    {
        Gfx **groupHead = &gfxCursor;
        temp_v1_49 = (*groupHead);
        (*groupHead) = temp_v1_49 + 1;
        M2C_FIELD(temp_v1_49, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_49, s32 *, 4) = 0;
        temp_v1_50 = (*groupHead);
        (*groupHead) = temp_v1_50 + 1;
        M2C_FIELD(temp_v1_50, s32 *, 0) = 0xFD500000;
        M2C_FIELD(temp_v1_50, M2C_UNK **, 4) = &D_02059210;
        temp_v1_51 = (*groupHead);
        (*groupHead) = temp_v1_51 + 1;
        M2C_FIELD(temp_v1_51, s32 *, 0) = 0xF5500000;
        M2C_FIELD(temp_v1_51, s32 *, 4) = 0x07080200;
        temp_v1_52 = (*groupHead);
        (*groupHead) = temp_v1_52 + 1;
        M2C_FIELD(temp_v1_52, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_52, s32 *, 4) = 0;
        temp_v1_53 = (*groupHead);
        (*groupHead) = temp_v1_53 + 1;
        M2C_FIELD(temp_v1_53, s32 *, 0) = 0xF3000000;
        M2C_FIELD(temp_v1_53, s32 *, 4) = 0x0701F800;
        temp_v0_10 = (*groupHead);
        (*groupHead) = temp_v0_10 + 1;
        M2C_FIELD(temp_v0_10, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_10, s32 *, 4) = 0;
        temp_v1_54 = (*groupHead);
        (*groupHead) = temp_v1_54 + 1;
        M2C_FIELD(temp_v1_54, s32 *, 0) = 0xF5400200;
        M2C_FIELD(temp_v1_54, s32 *, 4) = 0x80200;
        temp_v1_55 = (*groupHead);
        (*groupHead) = temp_v1_55 + 1;
        M2C_FIELD(temp_v1_55, s32 *, 0) = 0xF2000000;
        M2C_FIELD(temp_v1_55, s32 *, 4) = 0x3C01C;
        temp_v1_56 = (*groupHead);
        (*groupHead) = temp_v1_56 + 1;
        M2C_FIELD(temp_v1_56, s32 *, 0) = 0xFCFF97FF;
        M2C_FIELD(temp_v1_56, s32 *, 4) = 0xFF2CFE7F;
        temp_a1_2 = (*groupHead);
        (*groupHead) = temp_a1_2 + 1;
        M2C_FIELD(temp_a1_2, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_a1_2, M2C_UNK **, 4) = (void *)((u32)&spritePaletteTable + ((paletteIndex & 0xFF) << 5));
        temp_v1_57 = (*groupHead);
        (*groupHead) = temp_v1_57 + 1;
        M2C_FIELD(temp_v1_57, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v1_57, s32 *, 4) = 0;
        temp_v1_58 = (*groupHead);
        (*groupHead) = temp_v1_58 + 1;
        M2C_FIELD(temp_v1_58, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v1_58, s32 *, 4) = 0x07000000;
        temp_v0_11 = (*groupHead);
        (*groupHead) = temp_v0_11 + 1;
        M2C_FIELD(temp_v0_11, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v0_11, s32 *, 4) = 0;
        temp_v1_59 = (*groupHead);
        (*groupHead) = temp_v1_59 + 1;
        M2C_FIELD(temp_v1_59, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v1_59, s32 *, 4) = 0x0703C000;
        temp_v0_12 = (*groupHead);
        (*groupHead) = temp_v0_12 + 1;
        M2C_FIELD(temp_v0_12, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_12, s32 *, 4) = 0;
    }
    var_t1 = 0x11B;
    if ((s8) direction == 1) {
        var_t1 = 0x23;
    }
    if ((heightMode == 0) & ((u32) (replacementHeight & 0xFF) < (u32) (textureHeight & 0xFF))) {
        textureHeight = replacementHeight;
    }
    if (((heightMode & 0xFF) == 1) & ((u32) (replacementHeight & 0xFF) > (u32) (textureHeight & 0xFF))) {
        textureHeight = replacementHeight;
    }
    var_a2_2 = 0;
    if ((s8) direction == 1) {
        temp_v0_13 = textureHeight & 0xFF;
        rowOrBound = (s16)temp_v0_13;
        if (temp_v0_13 != 0) {
            Gfx **loopHead;
            loopHead = &gfxCursor;
            do {
                gSPTextureRectangleF3D((*loopHead)++, var_t1 * 4, (s16) temp_s0 * 4, (var_t1 + 0x10) * 4, ((s16) temp_s0 + 8) * 4, 0, 0, 0, 0x400, 0x400);
                temp_v0_14 = var_a2_2 + 1;
                var_a2_2 = temp_v0_14;
                var_t1 += 7;
            } while (temp_v0_14 < rowOrBound);
        } else {
            goto block_31;
        }
    } else {
        temp_v0_15 = textureHeight & 0xFF;
        rowOrBound = (s16)temp_v0_15;
        if (temp_v0_15 != 0) {
            Gfx **loopHead;
            loopHead = &gfxCursor;
            do {
                temp_v1_62 = var_t1 - 7;
                var_t1 = temp_v1_62;
                gSPTextureRectangleF3D((*loopHead)++, temp_v1_62 * 4, (s16) temp_s0 * 4, (temp_v1_62 + 0x10) * 4, ((s16) temp_s0 + 8) * 4, 0, 0, 0, 0x400, 0x400);
                temp_v0_16 = var_a2_2 + 1;
                var_a2_2 = temp_v0_16;
            } while (temp_v0_16 < rowOrBound);
        }
    }
block_31:
    {
        if ((s8)direction == 1) {
            s32 yWord = (s32)((u32)temp_s0 << 16);
            drawIndexedSprite(0x13, yWord >> 16, spriteSelect & 0xFF);
        } else {
            drawIndexedSprite(0x11E, (s16)temp_s0, spriteSelect & 0xFF);
        }
    }
    {
        Gfx **postHead = &gfxCursor;
        Gfx *packet;

        packet = *postHead;
        *postHead = packet + 1;
        M2C_FIELD(packet, u32 *, 0) = 0xE7000000;
        M2C_FIELD(packet, u32 *, 4) = 0;
        packet = *postHead;
        *postHead = packet + 1;
        M2C_FIELD(packet, u32 *, 0) = 0xFCFFFFFF;
        M2C_FIELD(packet, u32 *, 4) = 0xFFFDF6FB;
        packet = *postHead;
        *postHead = packet + 1;
        M2C_FIELD(packet, u32 *, 0) = 0xFA000000;
        M2C_FIELD(packet, u32 *, 4) = (u32)-0x38;
    }
    if (fillMode == 0) {
        if ((s8) direction == 1) {
            gDPFillRectangle(TAIL_CURSOR++, 0x24, (s16) temp_s0 + 9, (s16) fillSize + 0x24, (s16) temp_s0 + 0xB);
            return;
        }
        gDPFillRectangle(TAIL_CURSOR++, 0x11B - (s16) fillSize, (s16) temp_s0 + 9, 0x11b, (s16) temp_s0 + 0xB);
        return;
    }
    temp_s0 = (s16)(temp_s0 + 9);
    if ((s8) direction == 1) {
        for (var_t1 = 0x24, var_a2_2 = 0; var_a2_2 < (s16)fillSize; var_a2_2 += 1, var_t1 += 6) {
            {
                Gfx *packet = (Gfx *)(TAIL_CURSOR++);
                directionWork = (s32)(_SHIFTL(0xF6, 24, 8) | _SHIFTL((temp_s0 + 2), 2, 10));
                packet->words.w0 = _SHIFTL((var_t1 + 4), 14, 10) | (u32)directionWork;
                packet->words.w1 = _SHIFTL((var_t1), 14, 10) | _SHIFTL((temp_s0), 2, 10);
            }
        }
    } else {
        for (var_t1 = 0x11D, var_a2_2 = 0; var_a2_2 < (s16)fillSize; var_a2_2 += 1) {
            temp_v1_69 = var_t1 - 6;
            var_t1 = temp_v1_69;
            {
                Gfx *packet = (Gfx *)(TAIL_CURSOR++);
                packet->words.w0 = _SHIFTL(0xF6, 24, 8) | _SHIFTL((temp_v1_69 + 4), 14, 10) | _SHIFTL((temp_s0 + 2), 2, 10);
                directionWork = (s32)_SHIFTL((temp_s0), 2, 10);
                packet->words.w1 = _SHIFTL((temp_v1_69), 14, 10) | (u32)directionWork;
            }
        }
    }
}

