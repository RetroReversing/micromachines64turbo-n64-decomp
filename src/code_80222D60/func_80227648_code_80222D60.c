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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK buildTransformMatrix(s32 *, s16 *, s16 *, s32);
M2C_UNK updateKeypadChar(s8, u8, void *);
M2C_UNK updateHudAnimation(void *);
M2C_UNK drawObjectPartsWide(void *);
s32 getRacerSetupIndex(s32);
s32 osVirtualToPhysical(s32);
extern M2C_UNK D_20CC580;
extern M2C_UNK gfxCursor;
extern void *renderState;
extern f32 D_80222D08;
extern f64 D_80222D10;
extern f64 D_80222D18;
extern s32 D_802285A4;
extern M2C_UNK D_802286C0;
extern M2C_UNK D_802286E0;
extern M2C_UNK racerSetupEntries;
extern M2C_UNK racerSlotBase;

/* Draws one race-standings entry: updates its slot animation, then emits the transform matrix and either the icon texture or the wide-part draw. */ void func_80227648_code_80222D60(s16 posX, s16 posY, s16 posZ, f32 scaleX, f32 scaleY, f32 scaleZ, s32 slot) {
    s32 posFixed[3];
    s16 rotFixed[3];
    s16 scaleFixed[3];
    s32 matrixAddr;
    s32 matrixPhysAddr;
    s8 iconId;
    void *slotPalEntry;
    void *cmdA;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *slotData;

    temp_v1 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1 + 8);
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_2 + 8);
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBA001301;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x80000;
    {
    s32 raw = getRacerSetupIndex(slot);
    iconId = raw;
    if ((u8) raw >= 8) goto transform;
    {
        u8 *q;
        slotData = (slot * 0xB80) + (u8 *)&racerSlotBase;
        { s32 row = iconId; u8 *base = (u8 *)&racerSetupEntries; q = base + (row + row + row) * 16; }
        { u8 *abase = (u8 *)&D_802286C0; s32 aoff = slot * 2; slotPalEntry = abase + aoff; }
        if (M2C_FIELD(slotData, s32 *, 0x870) == *(s32 *)(q + (M2C_FIELD(slotPalEntry, s16 *, 0) * 4))) {
            if (M2C_FIELD(slotData, u8 *, 0x87B) != 0) {
                if (*((u8 *)&D_802286E0 + slot) == 0) {
                    *((u8 *)&D_802286E0 + slot) = 1;
                    updateKeypadChar(iconId, M2C_FIELD(slotPalEntry, u8 *, 1), slotPalEntry);
                }
            } else {
                *((u8 *)&D_802286E0 + slot) = 0;
            }
        }
        updateHudAnimation(slotData);
    }
    }
transform:
    matrixAddr = M2C_FIELD(renderState, s32 *, 0x11308);
    M2C_FIELD(renderState, s32 *, 0x11308) = (s32) (matrixAddr + 0x40);
    rotFixed[1] = 0;
    rotFixed[2] = 0;
    rotFixed[0] = 0;
    posFixed[0] = (s32) ((f32) posX * D_80222D08);
    posFixed[1] = (s32) ((f32) posY * D_80222D08);
    posFixed[2] = (s32) ((f32) posZ * D_80222D08);
    scaleFixed[0] = (s16) (s32) (((f64) scaleX / D_80222D10) * D_80222D18);
    scaleFixed[1] = (s16) (s32) (((f64) scaleY / D_80222D10) * D_80222D18);
    scaleFixed[2] = (s16) (s32) (((f64) scaleZ / D_80222D10) * D_80222D18);
    buildTransformMatrix(posFixed, rotFixed, scaleFixed, matrixAddr);
    cmdA = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (cmdA + 8);
    M2C_FIELD(cmdA, s32 *, 0) = 0x01040040;
    matrixPhysAddr = osVirtualToPhysical(matrixAddr);
    M2C_FIELD(cmdA, s32 *, 4) = (s32) ((matrixPhysAddr - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000);
    if (iconId == 8) {
        temp_v1_3 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_3 + 8);
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_3, s32 *, 4) = *(s32 *)0x802285A4;
        temp_v1_4 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_4 + 8);
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
        temp_v1_5 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_5 + 8);
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v1_5, s32 *, 4) = 0x07000000;
        temp_v1_6 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_6 + 8);
        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
        temp_v1_7 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_7 + 8);
        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v1_7, s32 *, 4) = 0x0703C000;
        temp_v1_8 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_8 + 8);
        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
        temp_v1_9 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_9 + 8);
        M2C_FIELD(temp_v1_9, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v1_9, M2C_UNK **, 4) = &D_20CC580;
    } else {
        drawObjectPartsWide(slotData);
    }
    temp_v1_10 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_10 + 8);
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xBD000000;
    M2C_FIELD(temp_v1_10, s32 *, 4) = 0;
}

