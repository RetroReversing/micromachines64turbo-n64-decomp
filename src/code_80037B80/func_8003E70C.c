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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 findRacerSegmentIndex(s32);                             /* extern */
extern u8 racerSegmentRanges[];

// Advances a racer's track segment from its progress value; if the racer has passed the end of its segment, it is respawned and 1 is returned.
s32 func_8003E70C(void *racer, s32 progress) {
    s32 respawned;
    u32 progressValue;
    s32 segmentIndex;
    u16 *segmentRange;

    respawned = 0;
    if (M2C_FIELD(racer, u16 *, 0x160) != 0) {
        return 0;
    }
    segmentIndex = M2C_FIELD(racer, s16 *, 0x13C);
    if (segmentIndex < 0) {
        M2C_FIELD(racer, s16 *, 0x13C) = findRacerSegmentIndex(progress & 0xFFFF);
        return 0;
    }
    segmentRange = (u16 *) (racerSegmentRanges + segmentIndex * 4);
    progressValue = progress & 0xFFFF;
    if (progressValue >= segmentRange[0]) {
        if (segmentRange[1] >= progressValue) {
            M2C_FIELD(racer, u16 *, 0x13C) = M2C_FIELD(racer, u16 *, 0x13C) + 1;
        } else {
            respawned = 1;
            M2C_FIELD(racer, s16 *, 0x13C) = -1;
            playSfxAtPosition(0x28, 0, 0x80, (s8 *) racer + 0xD4);
            respawnCarOnTrack(racer, 2);
        }
    }
    return respawned & 0xFF;
}
