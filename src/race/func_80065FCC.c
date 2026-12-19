#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 gRaceObjectCount;
extern char racerRankOrder[];
extern char D_800BD391[];
extern char D_802082D8[];
extern char D_802082E6[];
extern char D_802082EA[];

/* Bubble-sorts the racer order table by race position, breaking ties with the secondary key, and repeats passes until nothing swaps. Racers whose flag at +0 is set are skipped. */
void func_80065FCC(void) {

    s32 offB;
    s32 idB;
    s32 offTmp;
    s32 slot;
    s32 pass;
    s32 i;
    s32 swapped;
    s32 idA;
    s32 offA;

    pass = 0;
    do {
        swapped = 0;
        i = 0;
        if (pass < (gRaceObjectCount - 1)) {
            do {
                slot = i & 0xFF;
                idA = *(racerRankOrder + slot);
                idB = *(D_800BD391 + slot);
                { s16 copy_0; copy_0=idA; offA = copy_0 * 0x270; }
                if (*(D_802082D8 + offA) == 0) {

                    { s16 copy_1; copy_1=idB; offB = copy_1 * 0x270; }
                    if (*(D_802082D8 + offB) == 0) {
                        if (*(s16 *)(D_802082E6 + offA) > *(s16 *)(D_802082E6 + offB)) {
                            {
                                do { swapped = 1;
                                *(racerRankOrder + slot) = *(D_800BD391 + slot);
                                *(D_800BD391 + slot) = idA; } while (0);
                            }
                        } else {
                            { s16 copy_2; copy_2=idB; offTmp = copy_2 * 0x270; }
                            { s16 copy_3; copy_3=idA; offB = copy_3 * 0x270; }
                            if (*(s16 *)(D_802082E6 + offTmp) == *(s16 *)(D_802082E6 + offB)) {
                                if (*(s16 *)(D_802082EA + offB) > *(s16 *)(D_802082EA + offTmp)) {
                                    offTmp = i & 0xFF;
                                    offB = *(racerRankOrder + offTmp);
                                    *(racerRankOrder + offTmp) = *(D_800BD391 + offTmp);
                                    *(D_800BD391 + offTmp) = offB;
                                    swapped = 1;
                                }
                            }
                        }
                    }
                }
                i += 1;
                do { slot = i & 0xFF; } while (0);
            } while ((i & 0xFF) < (gRaceObjectCount - 1));
        }
    } while (swapped & 0xFF);
}

