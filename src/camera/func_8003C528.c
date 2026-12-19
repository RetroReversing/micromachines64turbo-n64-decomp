#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
extern s32 racerSlotCount;
extern s32 sequenceState;
typedef struct { u8 f0; u8 pad[23]; } Slot_800B8584;
extern Slot_800B8584 scriptSlotActive[];
extern char gRaceObjects[];

/* Finds the racer the camera should follow: the highest score wins, with ties going to the larger value at 0x142. Racers flagged at 0x12E are skipped. Returns NULL when even the best score is below -100. */
void *func_8003C528(void)
{
    s32 i;
    s32 bestIndex;
    s32 bestScore;
    s32 bestTie;
    s32 score;
    s32 tie;
    char *racer;

    bestScore = -0x2710;
    bestTie = -0x2710;
    do { bestIndex = -1; } while (0);
    for (i = 0; i < racerSlotCount; i++) {
        racer = gRaceObjects + i * 0x270;
        if (*(u16 *)(racer + 0x12E) != 0) {
            continue;
        }
        if ((*(s32 *)(racer + 0x9C) & 0xFFFF0000) ||
            (sequenceState == 1 && scriptSlotActive[*(s16 *)(racer + 0x216)].f0 != 0)) {
            score = *(s16 *)(racer + 0x13E) - 0x3E8;
        } else {
            score = *(s16 *)(racer + 0x13E);
        }
        if (bestScore < score) {
            bestTie = *(s16 *)(racer + 0x142);
            bestScore = score;
            bestIndex = i;
        } else if (score == bestScore) {
            tie = *(s16 *)(racer + 0x142);
            if (bestTie < tie) {
                bestTie = tie;
                bestIndex = i;
            }
        }
    }
    if (bestScore < -0x64) {
        return NULL;
    }
    return gRaceObjects + bestIndex * 0x270;
}
