#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern u8 raceStartPhase;
extern s16 gCountdownStep;
extern u8 countdownStepStarted;
extern s8 D_8011EB6E;
extern s16 gCountdownFinalStep;

void setClearColor(s8 arg0, s8 arg1, s8 arg2);
s32 isTimedFadeIdle(void);
void setScreenFade(s8 arg0, s32 arg1, s8 arg2, s8 arg3, u8 arg4, u8 arg5);

/* Runs one step of the race start countdown: plays each step's cue and waits for it to finish, returning 1 when a countdown step completes and raceStartPhase advances. */ u8 func_800E11EC(void) {
    u8 finished = 0;

    if (gCountdownStep == 0) {
        if (countdownStepStarted == 0) {
            setScreenFade(1, 0x3F800000, 0, 0, 0, 8);
            countdownStepStarted = 1;
            D_8011EB6E = 1;
        } else if ((u8) isTimedFadeIdle() == 1) {
            gCountdownStep = 1;
            countdownStepStarted = 0;
        }
        return finished;
    }
    if (gCountdownStep == gCountdownFinalStep) {
        if (countdownStepStarted == 0) {
            setScreenFade(0, 0x3F800000, 0, 0, 0, 8);
            countdownStepStarted = 1;
        } else if ((u8) isTimedFadeIdle() == 1) {
            gCountdownStep = 0;
            countdownStepStarted = 0;
            if (raceStartPhase == 0) {
                setClearColor(0, 0, 0);
            }
            raceStartPhase += 1;
            D_8011EB6E = 1;
            finished = 1;
        }
        return finished;
    }
    gCountdownStep = (u16) gCountdownStep + 1;
    return finished;
}
