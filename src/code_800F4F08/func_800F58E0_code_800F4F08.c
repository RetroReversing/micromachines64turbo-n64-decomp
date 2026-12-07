#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 lcgRandomMod(s32);
s8 getRacerPlace();
s32 randomRoll32000();
s32 setHudSlotEntry(s8, s32, s32, s32);
s8 getHudSlotReady(s8);
extern void *raceHudBase;
extern s32 raceCalloutTimer;
/* Runs the race callout timer: when the slot 0 racer is ready and the timer is idle, arms a random 180-359 frame delay and plays a random callout line; otherwise counts the timer down. */
void func_800F58E0_code_800F4F08(void)
{
    s32 delay;
    s32 calloutState;
    s32 racerSlot;
    u8 *hud;

    if (getHudSlotReady(getRacerPlace(0)) & 0xFF) {
        if (raceCalloutTimer < 0) {
            calloutState = *((u8 *) raceHudBase + 0x528);
            if (calloutState < 3) {
                if (calloutState != 0) {
                    delay = randomRoll32000();
                    hud = (u8 *) raceHudBase;
                    delay = delay - (delay / 180) * 180;
                    delay = delay + 0xB4;
                    *((s32 *) (hud + 0x524)) = delay;
                    raceCalloutTimer = delay;
                    *((u8 *) raceHudBase + 0x528) = 2;
                    racerSlot = (s8) getRacerPlace(0);
                    setHudSlotEntry(racerSlot, (lcgRandomMod(2) + 1) & 0xFF, 0, 0);
                    return;
                }
            }
            *((s32 *) ((u8 *) raceHudBase + 0x524)) = -1;
        } else {
            raceCalloutTimer = raceCalloutTimer - 1;
        }
    }
}
