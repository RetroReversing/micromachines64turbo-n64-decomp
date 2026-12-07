#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

u32 lcgRandomMod();
s32 atan2Angle();
s32 buildRotationMatrix();
extern char trackMarkers[];
extern char trackMarkerY[];
extern char trackMarkerZ[];

/* Steps the marker to its next track-table entry, aims the marker's heading at that point, and sets its approach velocity and a randomised phase timer. */ void func_800D7D10(void *marker) {
    
    
    
    s32 velocity[3];
    s16 angles[3];
    s16 headingDelta;
    s32 absDelta;
    s32 negDy;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 tableOffset;
    
    u16 nextIndex;
    int negDelta;
    u32 nextIndexU;
u16 __repair_phase_temp2;

    nextIndex = (*(u16 *)((s8 *)marker + 0x7E)) + 1;
    (*(u16 *)((s8 *)marker + 0x7E)) = nextIndex;
    nextIndexU = (u32) (nextIndex & 0xFFFF);
    if ((u16) (*(u16 *)((s8 *)marker + 0x80)) < nextIndexU) {
        (*(u16 *)((s8 *)marker + 0x7E)) = (u16) (*(u16 *)((s8 *)marker + 0x7C));
    }
    tableOffset = (*(u16 *)((s8 *)marker + 0x7E)) * 8;
    dy = *(s16 *)(trackMarkerY + tableOffset) - (*(s16 *)((s8 *)((*(s32 **)((s8 *)marker + 0x4C))) + 0xA));
    dx = *(s16 *)(trackMarkers + tableOffset) - (*(s16 *)((s8 *)((*(s32 **)((s8 *)marker + 0x4C))) + 8));
    dz = *(s16 *)(trackMarkerZ + tableOffset) - (*(s16 *)((s8 *)((*(s32 **)((s8 *)marker + 0x4C))) + 0xC));
    angles[0] = 0;
    angles[1] = 0;
    angles[2] = (*(u16 *)((s8 *)marker + 0x82));
    buildRotationMatrix(angles, marker + 0x58);
    do { do { do { negDy = -dy; } while (0); } while (0); } while (0);
    (*(u16 *)((s8 *)marker + 0x82)) = atan2Angle(negDy, dx);
    do { do { do { __repair_phase_temp2 = (atan2Angle(negDy, dx) + 0xFFF) % 4095; } while (0); } while (0); } while (0);
    headingDelta = __repair_phase_temp2 - (*(u16 *)((s8 *)(*(s32 **)((s8 *)marker + 0x4C)) + 4));
    (*(s16 *)((s8 *)marker + 0x54)) = headingDelta;
    absDelta = headingDelta;
    if (absDelta < 0) {
        negDelta = -absDelta;
        absDelta = negDelta;
    }
    if (absDelta >= 0x800) {
        (*(s16 *)((s8 *)marker + 0x54)) = (s16) ((__repair_phase_temp2 - 0xFFF) - (*(u16 *)((s8 *)(*(s32 **)((s8 *)marker + 0x4C)) + 4)));
    }
    (*(s16 *)((s8 *)marker + 0x54)) = (s16) ((s32) ((u16) (*(s16 *)((s8 *)marker + 0x54)) << 0x10) >> 0x14);
    (*(s16 *)((s8 *)marker + 0x52)) = 0;
    (*(s16 *)((s8 *)marker + 0x50)) = 0x96;
    velocity[0] = dx * 8;
    velocity[1] = dy * 8;
    velocity[2] = dz * 8;
    (*(u16 *)((s8 *)marker + 0x30)) = (u16) velocity[0];
    (*(u16 *)((s8 *)marker + 0x32)) = (u16) velocity[1];
    (*(u16 *)((s8 *)marker + 0x34)) = (u16) velocity[2];
    (*(s32 *)((s8 *)marker + 0)) = (s32) ((*(s16 *)((s8 *)(*(s32 **)((s8 *)marker + 0x4C)) + 8)) << 8);
    (*(s32 *)((s8 *)marker + 4)) = (s32) ((*(s16 *)((s8 *)(*(s32 **)((s8 *)marker + 0x4C)) + 0xA)) << 8);
    (*(s32 *)((s8 *)marker + 8)) = (s32) ((*(s16 *)((s8 *)(*(s32 **)((s8 *)marker + 0x4C)) + 0xC)) << 8);
    (*(s32 *)((s8 *)marker + 0x10)) = (s32) ((s32) (*(s32 *)((s8 *)marker + 0)) >> 8);
    (*(s32 *)((s8 *)marker + 0x14)) = (s32) ((s32) (*(s32 *)((s8 *)marker + 4)) >> 8);
    (*(s32 *)((s8 *)marker + 0x18)) = (s32) ((s32) (*(s32 *)((s8 *)marker + 8)) >> 8);
    (*(s16 *)((s8 *)marker + 0x3C)) = 0;
    (*(s16 *)((s8 *)marker + 0x78)) = (s16) ((lcgRandomMod(0x7FFF) >> 8) + 0x78);
}

