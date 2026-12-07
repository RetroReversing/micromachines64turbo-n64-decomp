#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
} LineS;

extern s32 racerTargetX;
extern s32 racerTargetZ;

/* Projects the segment onto the racerTargetX line: stores the Z there in racerTargetZ, or 0x7FFF when the segment is vertical or the value overflows. */ void func_80050B80(LineS *segment) {
    s32 dx;
    s32 dy;
    s32 zOffset;
    s32 z;

    dy = (segment->y1 - segment->y0) << 8;
    dx = segment->x1 - segment->x0;
    if (dx != 0) {
        zOffset = (dy / dx) * (*(s32 *)((s8 *)&racerTargetX + 0) - segment->x0);
        z = zOffset & 0xFF800000;
        if (z == 0) {
            goto block_6;
        }
        if (z != 0xFF800000) {
            *(s32 *)((s8 *)&racerTargetX + 4) = 0x7FFF;
            return;
        }
block_6:
        z = zOffset >> 8;
        zOffset = segment->y0;
        z += zOffset;
        goto block_8;
    }
    z = 0x7FFF;
block_8:
    racerTargetZ = z;
}

