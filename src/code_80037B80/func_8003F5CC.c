#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 func_8006077C(s32 a);
extern s32 raceObjectCount;
extern u16 D_80093276;
extern s32 rankedRacerCount;
extern u8 racerRankOrder[];
extern u8 raceObjects[];

/* Gives each race object that has not yet been placed its finishing place, taken from the rank order list. */ void func_8003F5CC(void) {
    s32 objIndex;
    s32 rankIndex;
    u8 *racer;

    for (objIndex = 0; objIndex < raceObjectCount; objIndex++) {
        racer = raceObjects + objIndex * 0x270;
        if (racer[0x130] == 0) {
            for (rankIndex = 0; rankIndex < raceObjectCount; rankIndex++) {
                if (racerRankOrder[rankIndex] == objIndex) {
                    racer[0xF0] = 1;
                    rankedRacerCount++;
                    racer[0x130] = 1;
                    *(s16 *)(racer + 0x248) = D_80093276 - rankIndex;
                    func_8006077C(1);
                }
            }
        }
    }
}

