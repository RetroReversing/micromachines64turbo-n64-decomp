#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s16 D_800936DA;
extern void *sideMarkerTable[];

s16 startPositionalSound(s16, s32, s32, s32, void *);
s32 updateSoundChannelVolume(s16, void *, s32);
s32 spawnSideMarkers(void *);

/* Updates the side-marker entry for a racer: refreshes the existing entry's volume, or spawns the markers and stores their handle. */
void func_8006D534(void *racer) {
    void *entry;

    entry = sideMarkerTable[*(s16 *)((u8 *)racer + 0x14)];
    if (entry != NULL) {
        updateSoundChannelVolume(*(s16 *)((u8 *)entry + 0x1C), racer, 0x2D00);
        *(s16 *)((u8 *)sideMarkerTable[*(s16 *)((u8 *)racer + 0x14)] + 0xC) = 0xA;
        return;
    }
    sideMarkerTable[*(s16 *)((u8 *)racer + 0x14)] = (void *)spawnSideMarkers(racer);
    *(s16 *)((u8 *)sideMarkerTable[*(s16 *)((u8 *)racer + 0x14)] + 0x1C) = startPositionalSound(D_800936DA, 0x37, 0, 0, racer);
}

