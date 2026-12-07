#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findHudEntry();
extern char hudGroupCounts[];
extern char hudGroupEntryIds[];

/* Sums the entry counts of the groups before `group`, adds `entry`, and looks up the HUD entry id at that index. */ void func_800EB0A8(s32 group, s32 entry) {
    s32 temp_a2;
    s32 entryIndex;
    s32 g;

    entryIndex = 0;
    for (g = 0; g < group; g++)
    {
      entryIndex += *(hudGroupCounts + g);
    }
    entryIndex = (entry) + (entryIndex);
    findHudEntry(*(hudGroupEntryIds + entryIndex));
}

