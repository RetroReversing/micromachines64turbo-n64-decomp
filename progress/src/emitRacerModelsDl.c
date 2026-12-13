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

void buildObjectMatrix(void *, void *); /* matched callee */
void buildRotationMatrix(void *, void *); /* matched callee */
void buildTransformMatrix(void *, void *, void *, void *); /* matched callee */
void emitDebugTriDl(void); /* matched callee */
s32 osVirtualToPhysical(s32); /* matched callee */
M2C_UNK multiplyMatrix3x3Fixed(M2C_UNK *, void *, M2C_UNK *); /* extern */
extern u8 D_0206E8C0[];
extern M2C_UNK D_020708C0;
extern M2C_UNK D_0207A170;
extern u8 D_800BD146;
extern u8 D_800BD14F;
extern u8 swayTaskRequested;
extern M2C_UNK D_80208204;
extern M2C_UNK D_80208272;
extern s16 D_80208404;
extern void *gfxCursor;
extern s32 gRaceObjectCount;
extern s32 racerPosX;
extern s32 racerPosY;
extern s32 racerPosZ;
extern void *renderState;

/* Emits the display list for racers whose Y falls in [yMin, yMax): one matrix pair plus model draw per racer, then the sway debug triangle when requested. */ void emitRacerModelsDl(u16 yMax, u16 yMin) {
    struct { u8 sp10[0x14]; s32 sp24; s32 sp28; s32 sp2C; } objectData;
    u8 sp30[0x20];
    struct { s16 sp50; s16 sp52; s16 sp54; } scaleData;
    struct { s16 sp58; s16 sp5A; s16 sp5C; } rotationData;
    struct { s32 sp60; s32 sp64; s32 sp68; } positionData;
    u16 sp76;
    u16 sp7E;
    s32 racerOffset;
    const u8 * rotationTable;
    const u8 * transformTable;
    s16 temp_v0_3;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 objOffset;
    s32 racerY;
    s32 var_a0;
    s32 objIndex;
    void *dl;
    void *transformMtx;
    void *dlMtxCmd;
    void *dlMtxCmd2;
    void *objMtx;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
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
    void *temp_v1_23;
    void *temp_v1_24;
    void *temp_v1_25;
    void *temp_v1_26;
    void *temp_v1_27;
    void *temp_v1_28;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    rotationTable = (u8 *)&D_80208272;
    transformTable = (u8 *)&D_80208204;
    sp76 = yMax;
    sp7E = yMin;
    temp_v1 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x2000;
    temp_v1_3 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBB000001;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x80008000;
    temp_v1_4 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xFC40FE81;
    M2C_FIELD(temp_v1_4, s32 *, 4) = -0x805;
    temp_v1_5 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0x8000;
    temp_v1_6 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xFD100000;
    M2C_FIELD(temp_v1_6, M2C_UNK **, 4) = &D_020708C0;
    temp_v1_7 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xE8000000;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0;
    temp_v1_8 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_8 + 8;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xF5000100;
    M2C_FIELD(temp_v1_8, s32 *, 4) = 0x07000000;
    temp_v1_9 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_9 + 8;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0;
    temp_v1_10 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_10 + 8;
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xF0000000;
    M2C_FIELD(temp_v1_10, s32 *, 4) = 0x0703C000;
    temp_v0 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v1_11 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_11 + 8;
    M2C_FIELD(temp_v1_11, s32 *, 0) = 0xFA000000;
    M2C_FIELD(temp_v1_11, s32 *, 4) = -0x9C;
    temp_v0_2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    objIndex = 0;
    if (gRaceObjectCount > 0) {
        
        
        do {
            objOffset = (objIndex & 0xFF) * 0x2C;
            if (*(u8 *)((u8 *)&D_800BD146 + objOffset) == 1) {
                racerOffset = (objIndex & 0xFF) * 0x270;
                racerY = *(s32 *)((u8 *)&racerPosY + racerOffset);
                if ((racerY < ((s32) (s16) sp76)) && (racerY >= ((s32) (s16) sp7E))) {
                    objMtx = M2C_FIELD(renderState, M2C_UNK **, 0x11308);
                    M2C_FIELD(renderState, M2C_UNK **, 0x11308) = (void *) (objMtx + 0x40);
                    buildRotationMatrix((void *)((s32)rotationTable + (u8 *)racerOffset), sp30);
                    multiplyMatrix3x3Fixed(sp30, (void *)((s32)transformTable + (u8 *)racerOffset), &objectData);
                    objectData.sp24 = 0;
                    objectData.sp28 = 0;
                    objectData.sp2C = 0;
                    buildObjectMatrix(&objectData, objMtx);
                    dl = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = dl + 8;
                    M2C_FIELD(dl, s32 *, 0) = 0xFD500000;
                    M2C_FIELD(dl, M2C_UNK **, 4) = (void *) ((*(u8 *)((u8 *)&D_800BD14F + objOffset) << 9) + D_0206E8C0);
                    temp_v1_13 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_13 + 8;
                    M2C_FIELD(temp_v1_13, s32 *, 0) = 0xF5500000;
                    M2C_FIELD(temp_v1_13, s32 *, 4) = 0x07080200;
                    temp_v1_14 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_14 + 8;
                    M2C_FIELD(temp_v1_14, s32 *, 0) = 0xE6000000;
                    M2C_FIELD(temp_v1_14, s32 *, 4) = 0;
                    temp_v1_15 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_15 + 8;
                    M2C_FIELD(temp_v1_15, s32 *, 0) = 0xF3000000;
                    M2C_FIELD(temp_v1_15, s32 *, 4) = 0x070FF400;
                    temp_v1_16 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_16 + 8;
                    M2C_FIELD(temp_v1_16, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(temp_v1_16, s32 *, 4) = 0;
                    temp_v1_17 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_17 + 8;
                    M2C_FIELD(temp_v1_17, s32 *, 0) = 0xF5400400;
                    M2C_FIELD(temp_v1_17, s32 *, 4) = 0x80200;
                    temp_v1_18 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_18 + 8;
                    M2C_FIELD(temp_v1_18, s32 *, 0) = 0xF2000000;
                    M2C_FIELD(temp_v1_18, s32 *, 4) = 0x7C07C;
                    rotationData.sp58 = 0;
                    rotationData.sp5A = 0;
                    rotationData.sp5C = 0;
                    positionData.sp60 = *(s32 *)((u8 *)&racerPosX + racerOffset) << 0x10;
                    positionData.sp64 = *(s32 *)((u8 *)&racerPosZ + racerOffset) << 0x10;
                    positionData.sp68 = (*(s32 *)((u8 *)&racerPosY + racerOffset) - 0x19) << 0x10;
                    temp_v0_3 = (*(s16 *)((u8 *)&D_80208404 + racerOffset) << 8) / 100;
                    scaleData.sp54 = temp_v0_3;
                    scaleData.sp52 = temp_v0_3;
                    scaleData.sp50 = temp_v0_3;
                    transformMtx = M2C_FIELD(renderState, M2C_UNK **, 0x11308);
                    M2C_FIELD(renderState, M2C_UNK **, 0x11308) = (void *) (transformMtx + 0x40);
                    buildTransformMatrix(&positionData, &rotationData, &scaleData, transformMtx);
                    dlMtxCmd = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = dlMtxCmd + 8;
                    M2C_FIELD(dlMtxCmd, s32 *, 0) = 0x01040040;
                    temp_s0_3 = osVirtualToPhysical((s32) transformMtx);
                    M2C_FIELD(dlMtxCmd, s32 *, 4) = (s32) ((temp_s0_3 - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000);
                    dlMtxCmd2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = dlMtxCmd2 + 8;
                    M2C_FIELD(dlMtxCmd2, s32 *, 0) = 0x01040040;
                    temp_s0_4 = osVirtualToPhysical((s32) objMtx);
                    M2C_FIELD(dlMtxCmd2, s32 *, 4) = (s32) ((temp_s0_4 - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000);
                    temp_v1_19 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_19 + 8;
                    M2C_FIELD(temp_v1_19, s32 *, 0) = 0x06000000;
                    M2C_FIELD(temp_v1_19, M2C_UNK **, 4) = &D_0207A170;
                    temp_v1_20 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_20 + 8;
                    M2C_FIELD(temp_v1_20, s32 *, 0) = 0xBD000000;
                    M2C_FIELD(temp_v1_20, s32 *, 4) = 0;
                    temp_v1_21 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_21 + 8;
                    M2C_FIELD(temp_v1_21, s32 *, 0) = 0xBD000000;
                    M2C_FIELD(temp_v1_21, s32 *, 4) = 0;
                    temp_v1_22 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_22 + 8;
                    M2C_FIELD(temp_v1_22, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(temp_v1_22, s32 *, 4) = 0;
                }
            }
            objIndex += 1;
            
        } while ((objIndex & 0xFF) < gRaceObjectCount);
    }
    temp_v1_23 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_23 + 8;
    M2C_FIELD(temp_v1_23, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_23, s32 *, 4) = 0;
    temp_v1_24 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_24 + 8;
    M2C_FIELD(temp_v1_24, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_v1_24, s32 *, 4) = -1;
    temp_v1_25 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_25 + 8;
    M2C_FIELD(temp_v1_25, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1_25, s32 *, 4) = 0x205;
    temp_v1_26 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_26 + 8;
    M2C_FIELD(temp_v1_26, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_26, s32 *, 4) = 0x5049D8;
    temp_v1_27 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_27 + 8;
    M2C_FIELD(temp_v1_27, s32 *, 0) = 0xBB000000;
    M2C_FIELD(temp_v1_27, s32 *, 4) = 0x80008000;
    temp_v1_28 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_28 + 8;
    M2C_FIELD(temp_v1_28, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_28, s32 *, 4) = 0;
    temp_v0_4 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v0_4 + 8;
    M2C_FIELD(temp_v0_4, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
    if (((swayTaskRequested == 1) & ((s16) sp76 >= -0x117)) && ((s16) sp7E < -0x117)) {
        emitDebugTriDl();
    }
}
