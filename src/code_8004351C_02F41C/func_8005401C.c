#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 retireRacer();
extern s32 raceObjectCount;
typedef struct { u8 f0; u8 pad[23]; } Slot_800B8584;
extern Slot_800B8584 scriptSlotActive[];
extern char raceObjects[];

/* For each race object whose script slot is inactive and whose flag at +0x12E is clear, retires that racer. */ void func_8005401C(void) {
char __repair_stack_padding[8];
    s32 racerIndex;
    char *racers;
    char *racer;
    if (raceObjectCount > 0) {
        racers = raceObjects;
        racerIndex = 0;
        do {
            racer = (char *)(racerIndex * 0x270) + (s32)racers;
            if (scriptSlotActive[racerIndex].f0 == 0 && *(u16 *)(racer + 0x12E) == 0) {
                retireRacer(racerIndex);
            }
            racerIndex += 1;
        } while (racerIndex < raceObjectCount);
    }
}

