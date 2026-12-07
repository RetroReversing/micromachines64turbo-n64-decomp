#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u8 altSoundMode;
extern s32 raceObjectCount;
extern void *gameState;
extern char raceObjects[];

struct RaceStateRows { char pad[0x2980]; struct { char p0[0x4]; s32 time; u8 state; char p9[0x7]; } e[1]; };

/* Copies each racer's result time and state from raceObjects into gameState: the time goes to
 * the 0x2980 table when the player flag at 0x6F is 1, otherwise to 0x2984. Racer count is 1
 * when altSoundMode is set. */
void func_8002F73C(void) {
    s32 racer;
    s32 racerCount;
    s32 offset;
    void *racerRecord;
    s32 dummy[2];
    (void)dummy;

    if (altSoundMode != 0) {
        racerCount = 1;
    } else {
        racerCount = raceObjectCount;
    }
    racer = 0;
    if (racerCount > 0) {
        do {
            racerRecord = (((((racer * 4) + racer) * 8) - racer) * 0x10) + raceObjects;
            if ((*(u8 *)((s8 *)gameState + 0x6F)) == 1) {
                offset = racer * 0x10;
                (*(s32 *)((s8 *)(gameState + offset) + 0x2980)) = (s32) (*(s32 *)((s8 *)racerRecord + 0x244));
            } else {
                ((((struct RaceStateRows *)gameState)->e[racer].time)) = (s32) (*(s32 *)((s8 *)racerRecord + 0x244));
            }
            ((((struct RaceStateRows *)gameState)->e[racer].state)) = (u8) (*(u8 *)((s8 *)racerRecord + 0x249));
            racer += 1;
        } while (racer < racerCount);
    }
}
