#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 fixedSin12(s32);
s32 fixedCos12(s32);
s32 isNeighbourTrackCellOpenAt(void *, s32, s32);

/* Reflects a mover off a surface hit: where the step along one axis is blocked by the track cell, reverses that axis' velocity and restores its previous position. */
void func_800D51A0(void *mover, void *hit) {
    s32 quadrant, dx, dy, zStepOpen, baseQuadrant;
    u8 xStepOpen;
    u32 cellAngle;

    if (M2C_FIELD(hit, void **, 0x14) == NULL) {
        xStepOpen = 1;
        zStepOpen = 1;
    } else {
        do { do { cellAngle = M2C_FIELD(M2C_FIELD(hit, void **, 0x14), u16 *, 0xC); } while (0); } while (0);
        cellAngle += 0x200;
        quadrant = cellAngle & 0xC00;
        baseQuadrant = quadrant;
        if (M2C_FIELD(mover, s16 *, 0x30) > 0) {
            dx = fixedCos12(quadrant + 0x800) >> 12;
            dy = -fixedSin12(quadrant);
        
        xStepOpen = isNeighbourTrackCellOpenAt(hit, dx, dy >> 12);} else {
            quadrant = baseQuadrant;
            dx = fixedCos12(quadrant) >> 12;
            dy = fixedSin12(quadrant);
        
        xStepOpen = isNeighbourTrackCellOpenAt(hit, dx, dy >> 12);}
        quadrant = baseQuadrant;
        if (M2C_FIELD(mover, s16 *, 0x32) > 0) {
            dx = fixedSin12(quadrant) >> 12;
            dy = fixedCos12(quadrant + 0x800);
            zStepOpen = isNeighbourTrackCellOpenAt(hit, dx, dy >> 12);
        } else {
            dx = baseQuadrant;
            dy = fixedSin12(dx);
            quadrant = (-dy) >> 12;
            dy = fixedCos12(dx);
            zStepOpen = isNeighbourTrackCellOpenAt(hit, quadrant, dy >> 12);
        }
    }
    if (((xStepOpen & 0xFF) != 0) & ((zStepOpen & 0xFF) == 0)) {
        M2C_FIELD(mover, u16 *, 0x32) = -M2C_FIELD(mover, u16 *, 0x32);
        M2C_FIELD(mover, s32 *, 4) = M2C_FIELD(mover, s32 *, 0x24);
    } else if (((zStepOpen & 0xFF) != 0) & ((xStepOpen & 0xFF) == 0)) {
        M2C_FIELD(mover, u16 *, 0x30) = -M2C_FIELD(mover, u16 *, 0x30);
        M2C_FIELD(mover, s32 *, 0) = M2C_FIELD(mover, s32 *, 0x20);
    } else {
        M2C_FIELD(mover, u16 *, 0x30) = -M2C_FIELD(mover, u16 *, 0x30);
        M2C_FIELD(mover, u16 *, 0x32) = -M2C_FIELD(mover, u16 *, 0x32);
        M2C_FIELD(mover, s32 *, 0) = M2C_FIELD(mover, s32 *, 0x20);
        M2C_FIELD(mover, s32 *, 4) = M2C_FIELD(mover, s32 *, 0x24);
    }
    M2C_FIELD(mover, s32 *, 8) = M2C_FIELD(mover, s32 *, 0x28);
    M2C_FIELD(mover, s32 *, 0x10) = M2C_FIELD(mover, s32 *, 0) >> 8;
    M2C_FIELD(mover, s32 *, 0x14) = M2C_FIELD(mover, s32 *, 4) >> 8;
}

