#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 loadTransformMatrix();
s32 setTransformOrigin(s32 *);
s32 transformPointByMatrix(s32 *, s32 *);
s32 updateScratchTarget();
extern s32 gViewCamera;
extern s32 D_800B83E0;
extern s32 D_800B83F0;
extern u16 D_800B83F2;
extern s32 scratchPosX;
extern s32 scratchPosZ;
extern s16 trackInRangeFlag;
extern s32 vehicleMoveDelta;
extern void *segmentGrid;
extern s16 D_800B8536;
extern u16 D_800B853A;
extern u16 D_800B853C;
extern s32 D_80209528;

/* Maps the vehicle's track record (0x18 bytes each, indexed by recordIndex) into scratch world position and updates its move delta. */ void func_8004EB70(s32 recordIndex, s32 matrixIndex, s32 restoreMatrixIndex) {
    s32 offsetX;
    s16 offsetZ;
    void *record;

    record = (void *)((recordIndex * 0x18)); record = (void *)((char *)record + (s32)(&D_80209528));
    segmentGrid = record;
    if ((*(s32 *)((s8 *)record + 0x14)) != 0) {
        (*(s16 *)((s8 *)&D_800B83E0 + 0)) = (s16) ((s32) scratchPosX >> 4);
        (*(s16 *)((s8 *)&D_800B83E0 + 2)) = (s16) ((s32) scratchPosZ >> 4);
        setTransformOrigin(&gViewCamera);
        loadTransformMatrix(matrixIndex);
        transformPointByMatrix(&D_800B83E0, &D_800B83F0);
        scratchPosX = (((*(s16 *)((s8 *)segmentGrid + 4)) * 8) + (*(s32 *)((s8 *)&D_800B83F0 + 0))) * 0x10;
        scratchPosZ = (((*(s16 *)((s8 *)segmentGrid + 6)) * 8) + (*(s32 *)((s8 *)&D_800B83F0 + 4))) * 0x10;
        transformPointByMatrix(&vehicleMoveDelta, &D_800B83F0);
        do { (*(u16 *)((s8 *)&vehicleMoveDelta + 0)) = (u16) D_800B83F2;
        (*(u16 *)((s8 *)&vehicleMoveDelta + 2)) = (u16) (*(u16 *)((s8 *)&D_800B83F0 + 6));
        if (updateScratchTarget() & 0xFF) {
            D_800B8536 = 1;
            trackInRangeFlag = 1;
        }
        (*(s16 *)((s8 *)&D_800B83E0 + 0)) = (offsetX = ((s32) scratchPosX >> 4) - ((u16) (*(s16 *)((s8 *)segmentGrid + 4)) * 8));
        offsetZ = ((s32) scratchPosZ >> 4) - ((u16) (*(s16 *)((s8 *)segmentGrid + 6)) * 8);
        (*(s16 *)((s8 *)&D_800B83E0 + 2)) = offsetZ;
        if (trackInRangeFlag != 0) {
            (*(s16 *)((s8 *)&D_800B83E0 + 0)) = (s16) (offsetX + ((s32) (D_800B853A << 0x10) >> 0x17));
            (*(s16 *)((s8 *)&D_800B83E0 + 2)) = (s16) (offsetZ + ((s32) (D_800B853C << 0x10) >> 0x17));
        }
        loadTransformMatrix(restoreMatrixIndex); } while (0);
        transformPointByMatrix(&D_800B83E0, &D_800B83F0);
        scratchPosX = (s32) (((*(s32 *)((s8 *)&D_800B83F0 + 0)) << 4) * (*(s32 *)((s8 *)segmentGrid + 0x10))) >> 0xC;
        scratchPosZ = (s32) (((*(s32 *)((s8 *)&D_800B83F0 + 4)) << 4) * (*(s32 *)((s8 *)segmentGrid + 0x10))) >> 0xC;
        transformPointByMatrix(&vehicleMoveDelta, &D_800B83F0);
        (*(u16 *)((s8 *)&vehicleMoveDelta + 0)) = (u16) ((s32) ((*(s32 *)((s8 *)&D_800B83F0 + 0)) * (*(s32 *)((s8 *)segmentGrid + 0x10))) >> 0xC);
        (*(u16 *)((s8 *)&vehicleMoveDelta + 2)) = (u16) ((s32) ((*(s32 *)((s8 *)&D_800B83F0 + 4)) * (*(s32 *)((s8 *)segmentGrid + 0x10))) >> 0xC);
    }
}

