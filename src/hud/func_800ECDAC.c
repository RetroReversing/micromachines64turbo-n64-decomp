#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gRaceHudPage;
extern s8 hudFoundGroupIndex;
extern u8 hudGroupIndex;
extern u8 hudGroupPosA;
extern u8 hudGroupPosB;
extern char hudGroupPosATable[];
extern char hudGroupPosBTable[];

/* Sets the HUD group from gRaceHudPage (hudFoundGroupIndex = page / 10) and loads the two frame bytes for the current group from the group tables. */ void func_800ECDAC(void) {
    s32 tableOffset;

    tableOffset = hudGroupIndex * 2;
    hudGroupPosA = *(hudGroupPosATable + tableOffset);
    hudGroupPosB = *(hudGroupPosBTable + tableOffset);
    hudFoundGroupIndex = gRaceHudPage / 10;
}

