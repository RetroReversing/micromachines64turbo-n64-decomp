#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

typedef struct { u16 f[4]; } Copy8;

void setTransformSlotPose(s32, void *, void *);
void setTextDrawParams(s8, s8, s8, s8, u8, u8, u8);
void setPrimColor(u8, u8, u8, u8);
void copyPackedUShortFields(void *, void *);
void copyPackedUShortFieldsHead(void *, void *);
s32 getHudString(s16);
void emitTransformMatrix(s32, s32, s32, f32);
s32 updateBlinkPhase(void);
s32 osVirtualToPhysical(s32);
M2C_UNK buildTransformMatrix(s32 *, s16 *, s16 *, s32);
M2C_UNK emitObjectDisplayList(void *);
M2C_UNK addFormattedTextEntry(M2C_UNK *, s16, s16, M2C_UNK, s32, s32, s32, s32, s32, s32);
s16 measureTextWidth(M2C_UNK, M2C_UNK, s32);
M2C_UNK drawHudText(M2C_UNK *, s32, M2C_UNK);
s32 getRacerPlace(s32);
M2C_UNK appendDefaultRdpState();
M2C_UNK drawIconSprite(void *);
s32 func_800EABB0(s16, s16, s16, s16);
M2C_UNK drawFillRect(M2C_UNK *, M2C_UNK, s16, s16);
M2C_UNK drawCenteredGrid(u32);
M2C_UNK drawHudSpriteById(M2C_UNK, s16, s16);
M2C_UNK func_80227A24_code_80222D60(s16, s16, M2C_UNK, f32, f32, f32, s32, s32);
M2C_UNK sprintf(s32, M2C_UNK, s32);
extern s32 racersFinished;
extern void *gameState;
extern M2C_UNK gfxCursor;
extern void *renderState;
extern M2C_UNK D_800CDF3C;
extern M2C_UNK D_800CE0E0;
extern M2C_UNK D_800CE130;
extern M2C_UNK D_800CE134;
extern f32 D_800CE140;
extern f64 D_800CE148;
extern f64 D_800CE150;
extern f64 D_800CE158;
extern f32 D_800CE160;
extern f64 D_800CE168;
extern f64 D_800CE170;
extern f64 D_800CE178;
extern f64 D_800CE180;
extern f32 D_800CE188;
extern M2C_UNK D_801005E8;
extern M2C_UNK D_80107EC0;
extern M2C_UNK D_80108160;
extern s32 raceHudBase;
extern M2C_UNK transformSlots;

/* Draws one racer's race HUD entry (slide-in, place badge and name plate) and returns 1 once the entry is fully shown. */ u8 func_800F0810(u32 arg0, s32 arg1) {
    s32 sp28[4];
    Copy8 sp38;
    s32 sp40[3];
    s32 sp50[3];
    s16 sp60[3];
    s16 sp68[3];
    s32 sp74;
    u8 sp7F;
    u8 sp87;
    u16 sp8E;
    u16 sp96;
    u16 sp9E;
    u16 spA6;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f64 temp_ft0;
    f64 temp_ft0_3;
    s16 labelRow;
    s32 temp_ft0_2;
    s32 temp_fv1;
    s32 matrixSlot1;
    s32 physAddr1;
    s32 matrixSlot2;
    s32 physAddr2;
    s32 temp_v0;
    s32 temp_s0;
    u16 temp_a0;
    u16 temp_v1;
    u16 placeType;
    u8 temp_v0_5;
    u8 temp_v0_6;
    s32 temp_v1_2;
    void *temp_s0_2;
    void *cmdPtr1;
    void *cmdPtr2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    sp74 = arg1;
    sp7F = arg0 < (u32) ((racersFinished << 7) + (raceHudBase + 0x320));
    { typedef struct { s32 f[4]; } Copy16;
      *(Copy16 *)sp28 = *(Copy16 *)&D_800CDF3C; }
    sp38 = *(Copy8 *)&D_800CE0E0;
    sp87 = 0;
    temp_fs0 = (f32) M2C_FIELD(arg0, s32 *, 0x20) / D_800CE140;
    temp_a0 = M2C_FIELD(arg0, u16 *, 0x62);
    sp8E = temp_a0 - 0x120;
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x64);
    sp96 = 0xB8 - temp_v1;
    sp9E = temp_a0 - 0xA0;
    spA6 = temp_v1 - 0x78;
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x1C) - 1) < 2U) || (M2C_FIELD(arg0, volatile u8 *, 0x1C) == 0)) {
        temp_s0 = func_800EABB0((s16) sp9E, (s16) (s32) ((temp_ft0 = (f64) (s16) spA6) - D_800CE148), (s16) (s32) ((f64) (s16) sp9E + D_800CE150), (s16) (s32) (temp_ft0 + D_800CE158));
        emitTransformMatrix((s16) sp8E - 0xA, (s16) sp96 - 0xF, 0, 1.0f);
        if (!(temp_s0 & 0xFF)) {
            drawCenteredGrid(arg0);
        }
        temp_s0_2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_s0_2 + 8);
        M2C_FIELD(temp_s0_2, s32 *, 0) = 0x01020040;
        M2C_FIELD(temp_s0_2, s32 *, 4) = osVirtualToPhysical((s32) &D_801005E8);
        func_800EABB0(0, 0, 0x140, 0xF0);
    }
    temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x1C);
    switch ((s32) temp_v1_2) {
    case 3: sp87 = 1; break;
    case 0 ... 2:
        switch (temp_v1_2) {
        case 1:
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x20) + 0x100;
        M2C_FIELD(arg0, s32 *, 0x20) = temp_v0;
        if (temp_v0 == 0x1000) {
            M2C_FIELD(arg0, u8 *, 0x1C) = 2U;
            M2C_FIELD(arg0, u16 *, 0x24) = 2U;
        }
        goto draw;
    case 2:
        M2C_FIELD(arg0, u16 *, 0x24)--;
        if (M2C_FIELD(arg0, u16 *, 0x24) == 0) {
            M2C_FIELD(arg0, u8 *, 0x1C) = 3U;
        }
        goto draw;
        }
        draw: {
            sp38.f[0] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), u16 *, 0x1E);
            sp38.f[1] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), u16 *, 0x22) - M2C_FIELD(arg0, u16 *, 0x52);
            sp38.f[2] = 0x64;
            sp28[0] = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), s16 *, 0x14);
            sp28[1] = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), s16 *, 0x16);
            sp28[2] = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), s16 *, 0x18);
            matrixSlot1 = M2C_FIELD(renderState, s32 *, 0x11308);
            M2C_FIELD(renderState, s32 *, 0x11308) = (s32) (matrixSlot1 + 0x40);
            sp60[0] = 0;
            ((u16 *)sp60)[1] = 0x8000;
            sp60[2] = 0;
            temp_ft0_2 = (s32) ((f32) (s16) sp8E * D_800CE160);
            sp50[0] = temp_ft0_2;
            temp_fv1 = (s32) ((f32) ((s16) sp96 + 6) * D_800CE160);
            sp50[1] = temp_fv1;
            sp50[2] = 0xFFB00000;
            sp68[0] = -0x80;
            sp68[1] = -0x80;
            sp68[2] = 0x80;
            buildTransformMatrix(sp50, sp60, sp68, matrixSlot1);
            cmdPtr1 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (cmdPtr1 + 8);
            M2C_FIELD(cmdPtr1, s32 *, 0) = 0x01040040;
            physAddr1 = osVirtualToPhysical(matrixSlot1);
            M2C_FIELD(cmdPtr1, s32 *, 4) = (s32) ((physAddr1 - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000);
            sp40[0] = 0;
            sp40[1] = 0;
            sp40[2] = 0;
            copyPackedUShortFieldsHead(M2C_FIELD(arg0, M2C_UNK **, 0x70), sp40);
            copyPackedUShortFields(M2C_FIELD(arg0, M2C_UNK **, 0x70), sp28);
            appendDefaultRdpState();
            drawIconSprite(M2C_FIELD(arg0, M2C_UNK **, 0x70));
            temp_v1_3 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_3 + 8);
            M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBD000000;
            M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
            matrixSlot2 = M2C_FIELD(renderState, s32 *, 0x11308);
            M2C_FIELD(renderState, s32 *, 0x11308) = (s32) (matrixSlot2 + 0x40);
            sp60[0] = 0;
            ((u16 *)sp60)[1] = 0x8000;
            sp60[2] = 0;
            sp50[0] = temp_ft0_2;
            sp50[1] = temp_fv1;
            sp50[2] = 0;
            sp68[0] = -0x80;
            sp68[1] = -0x80;
            sp68[2] = 0x80;
            buildTransformMatrix(sp50, sp60, sp68, matrixSlot2);
            cmdPtr2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (cmdPtr2 + 8);
            M2C_FIELD(cmdPtr2, s32 *, 0) = 0x01040040;
            physAddr2 = osVirtualToPhysical(matrixSlot2);
            M2C_FIELD(cmdPtr2, s32 *, 4) = (s32) ((physAddr2 - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000);
            temp_v1_4 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_4 + 8);
            M2C_FIELD(temp_v1_4, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
            temp_v1_5 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_5 + 8);
            M2C_FIELD(temp_v1_5, s32 *, 0) = 0xB6000000;
            M2C_FIELD(temp_v1_5, s32 *, 4) = -1;
            temp_v1_6 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_6 + 8);
            M2C_FIELD(temp_v1_6, s32 *, 0) = 0xB7000000;
            M2C_FIELD(temp_v1_6, s32 *, 4) = 0x21205;
            temp_v1_7 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_7 + 8);
            M2C_FIELD(temp_v1_7, s32 *, 0) = 0xB900031D;
            M2C_FIELD(temp_v1_7, s32 *, 4) = 0x552078;
            temp_v1_8 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_8 + 8);
            M2C_FIELD(temp_v1_8, s32 *, 0) = 0xBC000002;
            M2C_FIELD(temp_v1_8, s32 *, 4) = 0x80000040;
            temp_v1_9 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_9 + 8);
            M2C_FIELD(temp_v1_9, s32 *, 0) = 0x03860010;
            M2C_FIELD(temp_v1_9, M2C_UNK **, 4) = &D_80107EC0;
            temp_v1_10 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_10 + 8);
            M2C_FIELD(temp_v1_10, s32 *, 0) = 0x03880010;
            M2C_FIELD(temp_v1_10, M2C_UNK **, 4) = (void *) ((u8 *)&D_80107EC0 - 8);
            setTransformSlotPose(M2C_FIELD(arg0, s32 *, 0x6C), &sp38, (u8 *)M2C_FIELD(arg0, M2C_UNK **, 0x74) + 0x14);
            emitObjectDisplayList((M2C_FIELD(arg0, s32 *, 0x6C) * 0x54) + (u8 *)&transformSlots);
            temp_v0_2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v0_2 + 8);
            M2C_FIELD(temp_v0_2, s32 *, 0) = 0xBD000000;
            M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
            temp_v0_3 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v0_3 + 8);
            M2C_FIELD(temp_v0_3, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
            temp_v1_11 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_11 + 8);
            M2C_FIELD(temp_v1_11, s32 *, 0) = 0xB6000000;
            M2C_FIELD(temp_v1_11, s32 *, 4) = 0x20000;
        }
    }
    if (M2C_FIELD(gameState, u8 *, 0x70) != 9) {
        temp_s0 = func_800EABB0((s16) (sp9E + 4), (s16) (s32) ((temp_ft0_3 = (f64) (s16) spA6) - D_800CE168), (s16) (s32) ((f64) (s16) sp9E + D_800CE170), (s16) (s32) (temp_ft0_3 + D_800CE178));
        setTextDrawParams(3, 0, 0, 0, 0U, 1U, 0U);
        setPrimColor(-1, -1, -1, -1);
        if (!(temp_s0 & 0xFF)) {
            s32 x = (s16)sp8E;
            labelRow = (s16)(sp96 - 0x19);
            if (labelRow) {}
            temp_fs0_2 = (f32) ((f64) temp_fs0 * D_800CE180);
            func_80227A24_code_80222D60(x, labelRow, 0, temp_fs0_2, temp_fs0_2, temp_fs0_2, (s32) M2C_FIELD(arg0, s16 *, 0x1E), 0);
            placeType = (u16) M2C_FIELD(arg0, s16 *, 0x1E);
            if (((u32) (placeType - 0xC) >= 2U) && ((u32) (placeType - 0xE) >= 2U)) {
                func_80227A24_code_80222D60((s16) sp8E, labelRow, 0, temp_fs0_2, temp_fs0_2, temp_fs0_2, 0xB, getRacerPlace(sp74) & 0xFF);
            }
            M2C_FIELD(&D_80108160, s16 *, 0) = 0x50;
            M2C_FIELD(&D_80108160, s16 *, 2) = 0x10;
            M2C_FIELD(&D_80108160, s8 *, 6) = 0;
            M2C_FIELD(&D_80108160, s8 *, 5) = 0;
            M2C_FIELD(&D_80108160, s8 *, 4) = 0;
            M2C_FIELD(&D_80108160, s8 *, 7) = 1;
            drawFillRect(&D_80108160, 0, (s16) sp9E, (s16) (spA6 - 0xA));
        }
        func_800EABB0(0, 0, 0x140, 0xF0);
        if (M2C_FIELD(gameState, u8 *, 0x71) == 2) {
            u32 obj;
            sprintf(raceHudBase + 6, getHudString(0x11), (((s32) ((obj = arg0 - 0x320) - (u32)raceHudBase) >> 7) & 1) + 1);
            addFormattedTextEntry(&D_800CE130, (s16) (sp9E + ((s32) (0x44 - measureTextWidth(3, 0, raceHudBase + 6)) / 2)), (s16) (spA6 - 6), 0, 0, 0, 0, 0, 0, raceHudBase + 6);
        } else {
            addFormattedTextEntry(&D_800CE130, (s16) ((sp9E + ((s32) (0x44 - measureTextWidth(3, 0, M2C_FIELD(arg0, s32 *, 0x48))) / 2)) - 1), (s16) (spA6 - 6), 0, 0, 0, 0, 0, 0, M2C_FIELD(arg0, s32 *, 0x48));
        }
        if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
            drawHudText(&D_800CE134, arg0 + 0x28, 0);
        }
        if (sp7F != 0) {
            temp_v0_5 = M2C_FIELD(arg0, u8 *, 0x1C);
            if (((temp_v0_5 != 3) & (temp_v0_5 != 1)) && (M2C_FIELD(arg0, u8 *, 0x1C) != 2) && (updateBlinkPhase() != 0) && (((temp_v0_6 = M2C_FIELD(gameState, u8 *, 0x70), (((temp_v0_6 != 0xB) & (temp_v0_6 != 3)) != 0)) && (M2C_FIELD(gameState, u8 *, 0x70) != 4)) || (M2C_FIELD(gameState, u8 *, 0x296D) == 0))) {
                drawHudSpriteById(0x11, (s16) sp9E, (s16) (spA6 + 0x52));
            }
        }
    }
    func_80227A24_code_80222D60((s16) sp8E, (s16) (sp96 - 0x19), -0xFA, D_800CE188, D_800CE188, D_800CE188, 0xA, 0);
    setTextDrawParams(3, 1, 0, 0, 0U, 1U, 0U);
    return sp87;
}

