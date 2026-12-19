#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 trigLookupTable;

int abs(int);

/* Returns the 12-bit angle (0..0xFFF, full circle) of the vector (x, y), using a binary search over trigLookupTable for the slope y/x. */ s32 func_80049630(s32 x, s32 y) {
    s32 angle;
    s32 slope;
    s32 angleMagnitude;
    s32 step;
    s32 absSlope;
    u16 *probe;

    angle = 511;
    step = 0x100;
    if (x == 0) {
        return ((y >> 0x1F) & 0xC00) | 0x400;
    }
    slope = (s32)(y << 0xC) / x;
    absSlope = abs(slope);
    probe = (u16 *)((u8 *)&trigLookupTable + (u16)angle * 2);
    while (step > 0) {
        if (absSlope < (s32)*probe) {
            probe -= step;
        } else {
            probe += step;
        }
        step = step >> 1;
    }
    {
        u32 diff = (u32)((s32)probe - (s32)&trigLookupTable);
        angle = diff >> 1;
    }
    if (y < 0) {
        angleMagnitude = angle & 0xFFFF;
        if (x < 0) {
            return angleMagnitude - 0x800;
        }
        return -angleMagnitude;
    }
    if (x < 0) {
        return 0x800 - (angle & 0xFFFF);
    } else {
        return angle & 0xFFFF;
    }
}

