#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s32 atan2Angle12(f32, f32); /* matched callee */
void loadTransformMatrix(void *); /* matched callee */
void setTransformOrigin(void *); /* matched callee */
void transformPointByMatrix(void *, void *); /* matched callee */
void drawObjectIcon(void *, s32); /* matched callee */
void buildQuadVertices(void *, void *, s32, s32, void *); /* matched callee */
s32 osVirtualToPhysical(s32); /* matched callee */
f32 sqrtf(f32); /* matched callee */
s32 projectPointToScreen(void *, M2C_UNK *);               /* extern */
M2C_UNK buildSpriteVertexBlock(u16 *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_2070B60;
extern M2C_UNK D_2070BE0;
extern M2C_UNK D_2071560;
extern M2C_UNK gSpriteTintRGBA;
extern f32 gSpriteLodDistanceUnit;
extern f32 gSpriteOffsetScale;
extern f32 gSpriteOffsetScaleAlt;
extern f32 gSpriteShadowOffsetScale;
extern f32 gSpriteXOffset;
extern f32 gSpriteYOffset;
extern M2C_UNK gViewCamera;
extern u8 cameraLodLevel;
extern s32 gHeadingAngle;
extern u16 D_800974B2;
extern void *gfxCursor;
extern M2C_UNK renderState;
extern M2C_UNK D_800BD3E0;
extern M2C_UNK D_800BD3F4;
extern M2C_UNK D_800BD400;
extern f32 D_800BD408;
extern f32 D_800BD40C;
extern void *trackObjectList;
extern u16 D_8011EB50;
extern u16 D_8011EB52;
extern M2C_UNK cameraEyePos;
extern s32 D_80132834;

typedef struct { u8 f[4]; } Copy4;
#define gSpriteTintRGBA (*(Copy4 *)&gSpriteTintRGBA)
#define gfxCursor (*(void **)((char *)&renderState - 0x1C))

void func_80067540(void *arg0) {
    s16 *projected;
    Copy4 sp18;
    u16 sp20[3];
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs2;
    s16 var_a0;
    s32 var_v0_2;
    s32 temp_a1;
    s32 temp_fv0;
    s32 temp_fv0_2;
    s32 temp_fv0_3;
    s32 temp_fv0_4;
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s2_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1_23;
    s8 temp_v1_24;
    s8 temp_v1_25;
    s8 var_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_20;
    void *temp_v1_21;
    void *temp_v1_22;
    void *temp_v1_26;
    void *temp_v1_27;
    void *temp_v1_28;
    void *temp_v1_29;
    void *temp_v1_2;
    void *temp_v1_30;
    void *temp_v1_31;
    void *temp_v1_32;
    void *temp_v1_33;
    void *temp_v1_34;
    void *temp_v1_35;
    void *temp_v1_36;
    void *temp_v1_37;
    void *temp_v1_38;
    void *temp_v1_39;
    void *temp_v1_3;
    void *temp_v1_40;
    void *temp_v1_41;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_s1;
    void *var_s1_2;
    void *var_s1_3;
    void *var_s1_4;
#define var_s1_2 var_s1
#define var_s1_3 var_s1
#define var_s1_4 var_s1
#define temp_s2_2 temp_s2
#define temp_s2_3 temp_s2
#define temp_s0_3 temp_s0
#define temp_s0_5 temp_s0
#define temp_s0_4 temp_s0
#define temp_s0_6 temp_s0

    {
        const Copy4 *initial = &gSpriteTintRGBA;
        sp18 = *initial;
    }
    var_s1 = trackObjectList;
    if (var_s1 != NULL) {
        M2C_FIELD(&D_800BD400, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0x16);
        M2C_FIELD(&D_800BD400, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 0x1A);
        M2C_FIELD(&D_800BD400, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 0x1E);
        setTransformOrigin(&gViewCamera);
        loadTransformMatrix(arg0);
        transformPointByMatrix(&D_800BD400, &D_800BD3F4);
        setTransformOrigin(&D_800BD3E0);
        temp_v1 = gfxCursor;
        gfxCursor = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        temp_v1_2 = gfxCursor;
        gfxCursor = temp_v1_2 + 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB6000000;
        M2C_FIELD(temp_v1_2, s32 *, 4) = -1;
        temp_v1_3 = gfxCursor;
        gfxCursor = temp_v1_3 + 8;
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB7000000;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 5;
        temp_v1_4 = gfxCursor;
        gfxCursor = temp_v1_4 + 8;
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBB000001;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0x80008000;
        temp_v1_5 = gfxCursor;
        gfxCursor = temp_v1_5 + 8;
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1_5, s32 *, 4) = 0x504A50;
        temp_v1_6 = gfxCursor;
        gfxCursor = temp_v1_6 + 8;
        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xBA001301;
        M2C_FIELD(temp_v1_6, s32 *, 4) = 0x80000;
        temp_v1_7 = gfxCursor;
        gfxCursor = temp_v1_7 + 8;
        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xBA000C02;
        M2C_FIELD(temp_v1_7, s32 *, 4) = 0x2000;
        temp_v1_8 = gfxCursor;
        gfxCursor = temp_v1_8 + 8;
        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xFC40C281;
        M2C_FIELD(temp_v1_8, s32 *, 4) = 0xFF87FFFF;
        temp_v1_9 = gfxCursor;
        gfxCursor = temp_v1_9 + 8;
        M2C_FIELD(temp_v1_9, s32 *, 0) = 0xBA000E02;
        M2C_FIELD(temp_v1_9, s32 *, 4) = 0x8000;
        temp_v0 = gfxCursor;
        gfxCursor = temp_v0 + 8;
        M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
        temp_v1_10 = gfxCursor;
        gfxCursor = temp_v1_10 + 8;
        M2C_FIELD(temp_v1_10, s32 *, 0) = 0xFD500000;
        M2C_FIELD(temp_v1_10, M2C_UNK **, 4) = &D_2070BE0;
        temp_v1_11 = gfxCursor;
        gfxCursor = temp_v1_11 + 8;
        M2C_FIELD(temp_v1_11, s32 *, 0) = 0xF5500000;
        M2C_FIELD(temp_v1_11, s32 *, 4) = 0x07080200;
        temp_v1_12 = gfxCursor;
        gfxCursor = temp_v1_12 + 8;
        M2C_FIELD(temp_v1_12, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_12, s32 *, 4) = 0;
        temp_v1_13 = gfxCursor;
        gfxCursor = temp_v1_13 + 8;
        M2C_FIELD(temp_v1_13, s32 *, 0) = 0xF3000000;
        M2C_FIELD(temp_v1_13, s32 *, 4) = 0x073FF200;
        temp_v0_2 = gfxCursor;
        gfxCursor = temp_v0_2 + 8;
        M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
        temp_v1_14 = gfxCursor;
        gfxCursor = temp_v1_14 + 8;
        M2C_FIELD(temp_v1_14, s32 *, 0) = 0xF5400800;
        M2C_FIELD(temp_v1_14, s32 *, 4) = 0x80200;
        temp_v1_15 = gfxCursor;
        gfxCursor = temp_v1_15 + 8;
        M2C_FIELD(temp_v1_15, s32 *, 0) = 0xF2000000;
        M2C_FIELD(temp_v1_15, s32 *, 4) = 0xFC0FC;
        temp_v1_16 = gfxCursor;
        gfxCursor = temp_v1_16 + 8;
        M2C_FIELD(temp_v1_16, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_16, M2C_UNK **, 4) = &D_2071560;
        temp_v1_17 = gfxCursor;
        gfxCursor = temp_v1_17 + 8;
        M2C_FIELD(temp_v1_17, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v1_17, s32 *, 4) = 0;
        temp_v1_18 = gfxCursor;
        gfxCursor = temp_v1_18 + 8;
        M2C_FIELD(temp_v1_18, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v1_18, s32 *, 4) = 0x07000000;
        temp_v0_3 = gfxCursor;
        gfxCursor = temp_v0_3 + 8;
        M2C_FIELD(temp_v0_3, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
        temp_v1_19 = gfxCursor;
        gfxCursor = temp_v1_19 + 8;
        M2C_FIELD(temp_v1_19, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v1_19, s32 *, 4) = 0x0703C000;
        temp_v0_4 = gfxCursor;
        gfxCursor = temp_v0_4 + 8;
        M2C_FIELD(temp_v0_4, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
        do {
            temp_v0_5 = projectPointToScreen(var_s1, (s32 *)((char *)&D_800BD3F4 + 12));
            projected = (s16 *)&D_800BD400;
            if (temp_v0_5 < 0x40) {
                M2C_FIELD(var_s1, s8 *, 0x18) = 0;
                goto advance_sprite; /* label is at the loop test via the loop increment below */
            }
            if (D_80132834 / 4 < temp_v0_5) {
                M2C_FIELD(var_s1, s8 *, 0x18) = 0;
                goto advance_sprite;
            }
            temp_lo = 0x2580 / temp_v0_5;
            temp_a1 = -temp_lo;
            {
                s16 x = projected[0];
                s16 *xy = projected;
                s16 y;
                if (x < -temp_lo) goto skip_sprite;
                if (temp_lo + 0x140 < x) goto skip_sprite;
                y = xy[1];
                if (y < -temp_lo) goto skip_sprite;
                if (temp_lo + 0xF0 < y) {
                skip_sprite:
                    M2C_FIELD(var_s1, s8 *, 0x18) = 0;
                } else {
                    M2C_FIELD(var_s1, s8 *, 0x18) = 1;
                    sp20[0] = M2C_FIELD(var_s1, u16 *, 0) + D_8011EB50;
                    sp20[1] = M2C_FIELD(var_s1, u16 *, 2) + D_8011EB52;
                    sp20[2] = M2C_FIELD(var_s1, u16 *, 4) + 0x3F;
                    {
                        #undef gfxCursor
                        M2C_UNK *state = M2C_FIELD(&gfxCursor, M2C_UNK **, 0x1C);
                        #define gfxCursor (*(void **)((char *)&renderState - 0x1C))
                        temp_s2 = M2C_FIELD(state, s32 *, 0x1130C);
                        M2C_FIELD(state, s32 *, 0x1130C) = temp_s2 + 0x40;
                    }
                    temp_s0 = osVirtualToPhysical(temp_s2);
                    temp_s0_2 = (temp_s0 - osVirtualToPhysical((s32) M2C_FIELD(&renderState, M2C_UNK **, 0))) + 0x01000000;
                    buildQuadVertices(sp20, &sp18, 0x4B, 0x40, (void *) temp_s2);
                    temp_v1_20 = M2C_FIELD(&renderState, M2C_UNK **, -0x1C);
                    M2C_FIELD(&renderState, M2C_UNK **, -0x1C) = (void *) (temp_v1_20 + 8);
                    M2C_FIELD(temp_v1_20, s32 *, 0) = 0x0400103F;
                    M2C_FIELD(temp_v1_20, s32 *, 4) = temp_s0_2;
                    temp_v1_21 = M2C_FIELD(&renderState, M2C_UNK **, -0x1C);
                    M2C_FIELD(&renderState, M2C_UNK **, -0x1C) = (void *) (temp_v1_21 + 8);
                    M2C_FIELD(temp_v1_21, s32 *, 0) = 0xB1000206;
                    M2C_FIELD(temp_v1_21, s32 *, 4) = 0x60204;
                    loadTransformMatrix(arg0);
                    setTransformOrigin(&D_800BD3E0);
                }
            }
        advance_sprite:
            var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 8);
        } while (var_s1 != NULL);
        temp_v1_22 = gfxCursor;
        gfxCursor = temp_v1_22 + 8;
        M2C_FIELD(temp_v1_22, s32 *, 0) = 0xFC30FE61;
        M2C_FIELD(temp_v1_22, s32 *, 4) = -0xC07;
        var_s1_2 = trackObjectList;
        if (var_s1_2 != NULL) {
            do {
                if (M2C_FIELD(var_s1_2, u8 *, 0x18) == 1) {
                    temp_fs1 = M2C_FIELD(&cameraEyePos, f32 *, 0) - (f32) M2C_FIELD(var_s1_2, s16 *, 0);
                    temp_fs0 = M2C_FIELD(&cameraEyePos, f32 *, 4) - (f32) M2C_FIELD(var_s1_2, s16 *, 2);
                    temp_fs2 = sqrtf((temp_fs1 * temp_fs1) + (temp_fs0 * temp_fs0));
                    temp_v0_6 = atan2Angle12(temp_fs1, temp_fs0);
                    M2C_FIELD(var_s1_2, f32 *, 0x10) = (f32) (temp_fs1 / temp_fs2);
                    M2C_FIELD(var_s1_2, f32 *, 0x14) = (f32) (temp_fs0 / temp_fs2);
                    temp_v1_23 = (s32) (temp_v0_6 << 0x10) >> 0x14;
                    var_a0 = temp_v1_23;
                    if ((temp_v1_23 - gHeadingAngle) > 0) {
                        var_a0 = temp_v1_23 - D_800974B2;
                    } else {
                        var_a0 = D_800974B2 - var_a0;
                    }
                    if (var_a0 >= 0x800) {
                        var_a0 = ((0xFFF - var_a0) > 0) ? 0xFFF - var_a0 : var_a0 - 0xFFF;
                    }
                    {
                        s32 base = (s32)(temp_fs2 / gSpriteLodDistanceUnit);
                        var_v0_2 = (s16)(var_a0 / 1000);
                        var_v0_2 = __builtin_abs(var_v0_2);
                        temp_v1_24 = base + var_v0_2 + cameraLodLevel;
                    }
                    temp_v1_25 = temp_v1_24 & ((s32) ~temp_v1_24 >> 0x1F);
                    var_a1 = temp_v1_25;
                    if (temp_v1_25 >= 0xC) {
                        var_a1 = 0xB;
                    }
                    drawObjectIcon(var_s1_2, (s32) var_a1);
                }
                var_s1_2 = M2C_FIELD(var_s1_2, M2C_UNK **, 8);
            } while (var_s1_2 != NULL);
        }
        temp_v1_26 = gfxCursor;
        gfxCursor = temp_v1_26 + 8;
        M2C_FIELD(temp_v1_26, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_26, s32 *, 4) = 0;
        temp_v1_27 = gfxCursor;
        gfxCursor = temp_v1_27 + 8;
        M2C_FIELD(temp_v1_27, s32 *, 0) = 0xFCFFB3FF;
        M2C_FIELD(temp_v1_27, s32 *, 4) = 0xFF65FEFF;
        temp_v1_28 = gfxCursor;
        gfxCursor = temp_v1_28 + 8;
        M2C_FIELD(temp_v1_28, s32 *, 0) = 0xBA000E02;
        M2C_FIELD(temp_v1_28, s32 *, 4) = 0;
        temp_v1_29 = gfxCursor;
        gfxCursor = temp_v1_29 + 8;
        M2C_FIELD(temp_v1_29, s32 *, 0) = 0xFD900000;
        M2C_FIELD(temp_v1_29, M2C_UNK **, 4) = &D_2070B60;
        temp_v1_30 = gfxCursor;
        gfxCursor = temp_v1_30 + 8;
        M2C_FIELD(temp_v1_30, s32 *, 0) = 0xF5900000;
        M2C_FIELD(temp_v1_30, s32 *, 4) = 0x07080200;
        temp_v1_31 = gfxCursor;
        gfxCursor = temp_v1_31 + 8;
        M2C_FIELD(temp_v1_31, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_31, s32 *, 4) = 0;
        temp_v1_32 = gfxCursor;
        gfxCursor = temp_v1_32 + 8;
        M2C_FIELD(temp_v1_32, s32 *, 0) = 0xF3000000;
        M2C_FIELD(temp_v1_32, s32 *, 4) = 0x0703F800;
        temp_v0_7 = gfxCursor;
        gfxCursor = temp_v0_7 + 8;
        M2C_FIELD(temp_v0_7, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_7, s32 *, 4) = 0;
        temp_v1_33 = gfxCursor;
        gfxCursor = temp_v1_33 + 8;
        M2C_FIELD(temp_v1_33, s32 *, 0) = 0xF5800200;
        M2C_FIELD(temp_v1_33, s32 *, 4) = 0x80200;
        temp_v1_34 = gfxCursor;
        gfxCursor = temp_v1_34 + 8;
        M2C_FIELD(temp_v1_34, s32 *, 0) = 0xF2000000;
        M2C_FIELD(temp_v1_34, s32 *, 4) = 0x3C03C;
        temp_v1_35 = gfxCursor;
        gfxCursor = temp_v1_35 + 8;
        M2C_FIELD(temp_v1_35, s32 *, 0) = 0xFA000000;
        M2C_FIELD(temp_v1_35, s32 *, 4) = -0x47;
        temp_v0_8 = gfxCursor;
        gfxCursor = temp_v0_8 + 8;
        M2C_FIELD(temp_v0_8, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_8, s32 *, 4) = 0;
        #define temp_fs0_2 15.0f
        var_s1_3 = trackObjectList;
        if (var_s1_3 != NULL) {
            do {
                if (M2C_FIELD(var_s1_3, u8 *, 0x18) == 1) {
                    sp20[0] = M2C_FIELD(var_s1_3, u16 *, 0);
                    sp20[1] = M2C_FIELD(var_s1_3, u16 *, 2);
                    sp20[2] = M2C_FIELD(var_s1_3, u16 *, 4);
                    {
                        #undef gfxCursor
                        M2C_UNK *state = M2C_FIELD(&gfxCursor, M2C_UNK **, 0x1C);
                        #define gfxCursor (*(void **)((char *)&renderState - 0x1C))
                        temp_s2_2 = M2C_FIELD(state, s32 *, 0x1130C);
                        M2C_FIELD(state, s32 *, 0x1130C) = temp_s2_2 + 0x40;
                    }
                    temp_s0_3 = osVirtualToPhysical(temp_s2_2);
                    temp_s0_4 = temp_s0_3 - osVirtualToPhysical((s32) M2C_FIELD(&renderState, M2C_UNK **, 0));
                    temp_s0_4 += 0x01000000;
                    temp_fv0 = (s32) ((f32) (s16) sp20[0] + (M2C_FIELD(var_s1_3, f32 *, 0x10) * temp_fs0_2));
                    sp20[0] = (u16) temp_fv0;
                    temp_fv0_2 = (s32) ((f32) (s16) sp20[1] + (M2C_FIELD(var_s1_3, f32 *, 0x14) * temp_fs0_2));
                    sp20[1] = (u16) temp_fv0_2;
                    sp20[0] = (u16) (s32) ((f32) (s16) temp_fv0 - (D_800BD408 * temp_fs0_2));
                    sp20[1] = (u16) (s32) ((f32) (s16) temp_fv0_2 - (D_800BD40C * temp_fs0_2));
                    buildSpriteVertexBlock(sp20, &sp18, 0x23, 0x10, 0x10, temp_s2_2);
                    temp_v1_36 = M2C_FIELD(&renderState, M2C_UNK **, -0x1C);
                    M2C_FIELD(&renderState, M2C_UNK **, -0x1C) = (void *) (temp_v1_36 + 8);
                    M2C_FIELD(temp_v1_36, s32 *, 0) = 0x0400103F;
                    M2C_FIELD(temp_v1_36, s32 *, 4) = temp_s0_4;
                    temp_v1_37 = M2C_FIELD(&renderState, M2C_UNK **, -0x1C);
                    M2C_FIELD(&renderState, M2C_UNK **, -0x1C) = (void *) (temp_v1_37 + 8);
                    M2C_FIELD(temp_v1_37, s32 *, 0) = 0xB1000206;
                    M2C_FIELD(temp_v1_37, s32 *, 4) = 0x60204;
                }
                var_s1_3 = M2C_FIELD(var_s1_3, M2C_UNK **, 8);
            } while (var_s1_3 != NULL);
        }
        temp_v1_38 = gfxCursor;
        gfxCursor = temp_v1_38 + 8;
        M2C_FIELD(temp_v1_38, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_38, s32 *, 4) = 0;
        temp_v1_39 = gfxCursor;
        gfxCursor = temp_v1_39 + 8;
        M2C_FIELD(temp_v1_39, s32 *, 0) = 0xFA000000;
        M2C_FIELD(temp_v1_39, s32 *, 4) = -1;
        temp_v0_9 = gfxCursor;
        gfxCursor = temp_v0_9 + 8;
        M2C_FIELD(temp_v0_9, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_9, s32 *, 4) = 0;
        var_s1_4 = trackObjectList;
        #define temp_fs1_2 15.0f
        #define temp_fs0_3 10.0f
        if (var_s1_4 != NULL) {
            do {
                if (M2C_FIELD(var_s1_4, u8 *, 0x18) == 1) {
                    sp20[0] = M2C_FIELD(var_s1_4, u16 *, 0);
                    sp20[1] = M2C_FIELD(var_s1_4, u16 *, 2);
                    sp20[2] = M2C_FIELD(var_s1_4, u16 *, 4);
                    {
                        #undef gfxCursor
                        M2C_UNK *state = M2C_FIELD(&gfxCursor, M2C_UNK **, 0x1C);
                        #define gfxCursor (*(void **)((char *)&renderState - 0x1C))
                        temp_s2_3 = M2C_FIELD(state, s32 *, 0x1130C);
                        M2C_FIELD(state, s32 *, 0x1130C) = temp_s2_3 + 0x40;
                    }
                    temp_s0_5 = osVirtualToPhysical(temp_s2_3);
                    temp_s0_6 = temp_s0_5 - osVirtualToPhysical((s32) M2C_FIELD(&renderState, M2C_UNK **, 0));
                    temp_s0_6 += 0x01000000;
                    temp_fv0_3 = (s32) ((f32) (s16) sp20[0] + ((M2C_FIELD(var_s1_4, f32 *, 0x10) * temp_fs1_2) + gSpriteXOffset));
                    sp20[0] = (u16) temp_fv0_3;
                    temp_fv0_4 = (s32) ((f32) (s16) sp20[1] + ((M2C_FIELD(var_s1_4, f32 *, 0x14) * temp_fs1_2) - gSpriteYOffset));
                    sp20[1] = (u16) temp_fv0_4;
                    sp20[0] = (u16) (s32) ((f32) (s16) temp_fv0_3 - (D_800BD408 * temp_fs0_3));
                    sp20[1] = (u16) (s32) ((f32) (s16) temp_fv0_4 - (D_800BD40C * temp_fs0_3));
                    buildSpriteVertexBlock(sp20, &sp18, 0x12, 0x10, 0x10, temp_s2_3);
                    temp_v1_40 = M2C_FIELD(&renderState, M2C_UNK **, -0x1C);
                    M2C_FIELD(&renderState, M2C_UNK **, -0x1C) = (void *) (temp_v1_40 + 8);
                    M2C_FIELD(temp_v1_40, s32 *, 0) = 0x0400103F;
                    M2C_FIELD(temp_v1_40, s32 *, 4) = temp_s0_6;
                    temp_v1_41 = M2C_FIELD(&renderState, M2C_UNK **, -0x1C);
                    M2C_FIELD(&renderState, M2C_UNK **, -0x1C) = (void *) (temp_v1_41 + 8);
                    M2C_FIELD(temp_v1_41, s32 *, 0) = 0xB1000206;
                    M2C_FIELD(temp_v1_41, s32 *, 4) = 0x60204;
                }
                var_s1_4 = M2C_FIELD(var_s1_4, M2C_UNK **, 8);
            } while (var_s1_4 != NULL);
        }
    }
}

