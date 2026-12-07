#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
void resetRaceState(void *);
void copyString(u8 *, u8 *);
extern void *gameState;
extern u8 *racerNameTable[];
extern u8 raceEntryOrder[];

/* Appends a racer to the race entry list in the game state: initialises its record, stores its id and name, bumps the entry count, and records the new entry in the order table. */ void func_802255C8_code_80222D60(s32 racerId)
{
    s32 entryCount;
    s32 entryOffset;
    u8 *newEntry;

    entryCount = *((u8 *)gameState + 0x84);
    entryOffset = entryCount * 0x510;
    entryOffset += 0xA8;
    newEntry = (u8 *)(entryOffset + (s32)gameState);

    resetRaceState(newEntry);
    newEntry[0xA] = racerId;
    copyString(newEntry + 1, racerNameTable[racerId]);
    (*((u8 *)gameState + 0x84))++;
    raceEntryOrder[*((u8 *)gameState + 0x85)] = *((u8 *)gameState + 0x84);
}

