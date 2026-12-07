#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 playSfxAtPosition();
s32 respawnCarOnTrack();
extern s32 raceObjectCount;
extern char raceObjects[];

/* Plays the respawn sound at each race object and respawns it on the track. */ void func_80040638(void) {
    s32 unusedS0;
    s32 index;
    void *obj;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    index = 0;
    if (raceObjectCount > 0) {
        do {
            obj = (((((index * 4) + index) * 8) - index) * 0x10) + raceObjects;
            playSfxAtPosition(0x13, 0, 0x80, obj + 0xD4);
            respawnCarOnTrack(obj, 1);
            index += 1;
            
        } while (index < raceObjectCount);
    }
}

