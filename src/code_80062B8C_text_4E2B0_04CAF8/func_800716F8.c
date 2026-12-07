#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { u16 f[4]; } Copy8;

extern Copy8 sideMarkerDefaultRot;
extern s32 sideMarkerCount;
void playSfxAtPosition(s32, s32, s32, void *);
void spawnSideMarkerNode(s32 *, Copy8 *, void *);

// Drops a side marker at the racer's position while it has markers left and fewer than 50 exist, then starts a 30-frame cooldown.
void func_800716F8(void *racer) {
    s32 markerPos[3];
    Copy8 markerRot;

    markerRot = sideMarkerDefaultRot;
    markerPos[0] = *(s32 *)((u8 *)racer + 0xD4);
    markerPos[1] = *(s32 *)((u8 *)racer + 0xD8);
    markerPos[2] = *(s32 *)((u8 *)racer + 0xDC);
    if ((*(s16 *)((u8 *)racer + 0x258) > 0) && (sideMarkerCount < 0x32)) {
        spawnSideMarkerNode(markerPos, &markerRot, racer);
        *(s16 *)((u8 *)racer + 0x258) -= 1;
        sideMarkerCount += 1;
        playSfxAtPosition(0x2B, 0, 0x80, (u8 *)racer + 0xD4);
        *(s16 *)((u8 *)racer + 0x25A) = 0x1E;
    }
}
