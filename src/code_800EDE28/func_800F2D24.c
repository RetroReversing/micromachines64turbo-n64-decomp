#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct { u32 f0; u8 pad[16]; } Slot_801083E0;
s32 startMenuAnim();
s32 getHudString();
s32 setRaceStatusText();
s32 findHudEntry();
s32 initCenteredHudPanel();
extern void *gameState;
extern char raceEndPanelImage[];
extern s8 hudFoundGroupIndex;
extern u8 hudFoundEntry[];
extern void *raceHudBase;
extern Slot_801083E0 D_801083E0[];
extern u8 hudGroupCounts[];
extern u8 gHudGroupEntryIds[];

/* Sets up the race HUD panels and status text, then records which HUD group and entry match the current race position. */ void func_800F2D24(void) {
    char unused[8];
    s32 entryIndex;
    s32 groupIndex;
    s32 groupEntryId;
    s32 groupCount;

    initCenteredHudPanel((s8 *)raceHudBase + 0x168, raceEndPanelImage, 3, 0, 0, 0xAA, 0x68, 0x2C, 0x18, 0x18);
    initCenteredHudPanel((s8 *)raceHudBase + 0x1A0, raceEndPanelImage, 3, 0, 0, 0xAA, 0x4A, 0x4A, 0x18, 0x18);
    initCenteredHudPanel((s8 *)raceHudBase + 0x1D8, raceEndPanelImage, 3, 0, 0, 0xAA, 0x6C, 0x44, 0x14, 0x14);
    initCenteredHudPanel((s8 *)raceHudBase + 0x210, raceEndPanelImage, 3, 0, 0, 0xAA, 0x85, 0x4A, 0x18, 0x18);
    initCenteredHudPanel((s8 *)raceHudBase + 0x248, raceEndPanelImage, 3, 0, 0, 0xAA, 0x68, 0x66, 0x18, 0x18);
    *(s16 *)((s8 *)raceHudBase + 0x898) = 0xE;
    startMenuAnim((s8 *)raceHudBase + 0x281, 2, 0xF, 0, 0x140, 0, 1);
    setRaceStatusText(getHudString(0x21), D_801083E0[*((u8 *)gameState + 0x72)].f0);

    for (groupIndex = 0; groupIndex < 8; groupIndex++) {
        /*__repair_loop_weight*/do {do {do { entryIndex = 0; } while (0);} while (0);} while (0);
        groupCount = hudGroupCounts[groupIndex];
        if (groupCount > 0) {
            do {
                if (findHudEntry(gHudGroupEntryIds[groupEntryId]) == *((u8 *)gameState + 0x72)) {
                    hudFoundGroupIndex = groupIndex;
                    hudFoundEntry[groupIndex] = entryIndex;
                    return;
                }
                entryIndex++;
            } while (entryIndex < (s32)hudGroupCounts[groupIndex]);
        }
    }
}

