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

void *takeFreeSlot();                              /* extern */
s32 buildRotationMatrix(s16 *, void *);               /* extern */
s32 scaleThreeVec3ByAxis(void *, s32 *);               /* extern */
extern f32 gTrackMarkerFixedScale;
extern f32 gTrackMarkerDistanceLimit;
extern f32 gTrackMarkerLengthScale;
extern s32 D_800B2F50;
extern s32 trackScaleSetting;
typedef struct { u32 f0; u8 pad[20]; } Slot_80209538;
extern Slot_80209538 lastTrackScale[];
extern s32 D_8020953C;

/* Creates a track marker object for one track node: sets its start and end positions, scales it from the node's length, and stores the owner and vertical offset. */ void *func_800462A4(s32 trackIndex, void *startPos, void *endPos, void *owner) {
    s16 offsetVec[3];
    s32 scaleVec[3];
    f32 trackLength;
    s32 markerY;
    s32 scaleComponent;
    s32 recordOffset;
    s32 markerScale;
    s32 doubledIndex;
    void *subObj;
    void *marker;

    marker = takeFreeSlot();
    (*(u16 *)((s8 *)marker + 0)) = (u16) (*(u16 *)((s8 *)startPos + 0));
    (*(u16 *)((s8 *)marker + 2)) = (u16) (*(u16 *)((s8 *)startPos + 2));
    (*(u16 *)((s8 *)marker + 4)) = (u16) (*(u16 *)((s8 *)startPos + 4));
    (*(u16 *)((s8 *)marker + 8)) = (u16) (*(u16 *)((s8 *)endPos + 0));
    (*(u16 *)((s8 *)marker + 0xA)) = (u16) (*(u16 *)((s8 *)endPos + 2));
    (*(u16 *)((s8 *)marker + 0xC)) = (u16) (*(u16 *)((s8 *)endPos + 4));
    (*(s32 *)((s8 *)marker + 0x10)) = trackIndex;
    trackLength = (*(f32 *)((s8 *)((trackIndex * 8) + D_800B2F50) + 0));
    if ((((*(f32 *)((s8 *)((trackIndex * 8) + D_800B2F50) + 4)) * gTrackMarkerFixedScale) / trackLength) < gTrackMarkerDistanceLimit) {
        (*(s32 *)((s8 *)marker + 0x18)) = (s32) ((trackLength * gTrackMarkerLengthScale) / gTrackMarkerFixedScale);
        doubledIndex = trackIndex * 2;
    } else {
        (*(s32 *)((s8 *)marker + 0x18)) = (s32) trackLength;
        doubledIndex = trackIndex * 2;
    }
    recordOffset = (doubledIndex + trackIndex) * 8;
    
    markerScale = 0x1000;
    if (*(s32 *)((s8 *)&D_8020953C + recordOffset) != 0) {
        markerScale = *(s32 *)((s8 *)&trackScaleSetting + recordOffset);
    }
    markerScale = markerScale * 0x10CC / 4096;
    (*(s32 *)((s8 *)marker + 0x1C)) = markerScale;
    offsetVec[0] = 0;
    offsetVec[1] = 0;
    offsetVec[2] = -(s16) (*(u16 *)((s8 *)marker + 4));
    subObj = marker + 0x24;
    { void *__fence_temp_s0; do { __fence_temp_s0 = subObj; } while (0); buildRotationMatrix(offsetVec, __fence_temp_s0); }
    scaleComponent = 0x01000000 / markerScale;
    scaleVec[0] = scaleComponent;
    scaleVec[1] = scaleComponent;
    scaleVec[2] = scaleComponent;
    scaleThreeVec3ByAxis(subObj, scaleVec);
    offsetVec[0] = 0;
    offsetVec[1] = 0;
    offsetVec[2] = (*(u16 *)((s8 *)marker + 4));
    buildRotationMatrix(offsetVec, marker + 0x44);
    lastTrackScale[trackIndex].f0 = markerScale;
    markerY = (*(s16 *)((s8 *)owner + 0xB4));
    if ((*(u16 *)((s8 *)owner + 0xB2)) != 0) {
        markerY -= 0x1E;
    }
    (*(s16 *)((s8 *)marker + 0x6C)) = markerY;
    (*(s32 **)((s8 *)marker + 0x68)) = owner;
    (*(s8 *)((s8 *)marker + 0x6E)) = 1;
    return marker;
}

