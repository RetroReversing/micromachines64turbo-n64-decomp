#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern u8 raceTimeBlankString[12];
extern u8 raceTimeFormat[20];
extern void copyString(u8 *arg0, u8 *arg1);
extern s32 sprintf(u8 *s, u8 *fmt, ...);

/* Formats a race time given in hundredths of a second as minutes.seconds.hundredths into buf, or copies a blank placeholder when the time is unset (0x7FFFFFFF). */
void func_800591A0(s32 timeHundredths, u8 *buf) {
    s32 hundredths, minutes, seconds, totalSeconds;
    if (timeHundredths == 0x7FFFFFFF) {
        copyString(buf, raceTimeBlankString);
        return;
    }
    totalSeconds = timeHundredths / 100;
    hundredths = timeHundredths % 100;
    timeHundredths = totalSeconds;
    minutes = timeHundredths / 60;
    seconds = timeHundredths % 60;
    sprintf(buf, raceTimeFormat, minutes, (u8)seconds, (u8)hundredths);
}

