#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void *getRacerName(s32);
void sortRaceEntriesByByte9(void);
void copyString(u8 *, u8 *);
s32 getRaceRecordKey(void);
extern void *gameState;
extern u8 cheatHudActive;
#define GAME_STATE_BYTES ((u8 *)gameState)
#define GAME_STATE GAME_STATE_BYTES
#define RACE_WORD(p,off) (*(s32 *)((p)+(off)))
/* Records one racer's time: stores a new best time in the per-car record and
 * copies it to the group table. */
#define RECORD_PLAYER(t,wr,tag,rec) \
    { u8 *p = GAME_STATE; playerRow = p + playerIndex * 16; \
      {u32 off=(u32)p+playerRow[0x298A]*0x510U; u32 port=p[0x72]*4U; recordDst=(u8 *)(port-(0U-off));} } \
    lapTime = RACE_WORD(playerRow,t); if (lapTime >= RACE_WORD(recordDst,wr)) goto next; \
    RACE_WORD(recordDst,wr) = lapTime; recordResult = getRaceRecordKey(); \
    { u8 *p = GAME_STATE; u8 *q = p + playerIndex * 16; \
      u8 *slot = p + q[0x298A] * 0x510; (slot + p[0x72])[tag] = recordResult; } \
    { u8 *p = GAME_STATE; u8 *q = p + playerIndex * 16; recordDst = p + p[0x72] * 64; \
    lapTime = RACE_WORD(q,t); } if (lapTime >= RACE_WORD(recordDst,rec)) goto next; \
    RACE_WORD(recordDst,rec) = lapTime; recordName = getRacerName(playerIndex); \
    { u8 *p = GAME_STATE; {u32 off=p[0x72]*64U; recordDst=(u8 *)(({u32 r=off+(u32)p; r;}) + (rec+4));} }
#define RECORD_SOLO(t,wr,tag,rec) \
    playerBase=GAME_STATE; {u32 off=(u32)playerBase[0x298A]*0x510U; u32 addr=({u32 v=(u32)playerBase+off;v;}); recordDst=(u8 *)(playerBase[0x72]*4U+addr);} \
    lapTime = RACE_WORD(playerBase,t); if (lapTime >= RACE_WORD(recordDst,wr)) goto done; \
    RACE_WORD(recordDst,wr) = lapTime; recordResult = getRaceRecordKey(); \
    { u8 *p = GAME_STATE; u8 *slot = p + p[0x298A] * 0x510; (slot + p[0x72])[tag] = recordResult; } \
    {u8 *p=GAME_STATE; u8 *record=p+p[0x72]*64; s32 incoming=RACE_WORD(p,t); if(incoming>=RACE_WORD(record,rec)) goto done; RACE_WORD(record,rec)=incoming;} recordName=getRacerName(0); \
    { u8 *p = GAME_STATE; {u32 off=p[0x72]*64U; recordDst=(u8 *)(({u32 r=off+(u32)p; r;}) + (rec+4));} }

void func_800FF7E8_code_800F784C(void) {
    volatile u64 scratch;
    s32 racePhase, playerIndex, lapTime, recordResult;
    u8 *playerBase, *playerRow, *recordDst, *recordName;
    if (cheatHudActive) goto done;
    racePhase = GAME_STATE_BYTES[0x70];
    if (racePhase < 2) goto done;
    if (racePhase < 5) goto group;
    if (racePhase == 11) goto solo;
    goto done;
group:
    {
        u8 *stateBase; s32 playerCount; if (racePhase&1) {stateBase=GAME_STATE;} else {stateBase=GAME_STATE;} playerCount=({u8 n=stateBase[0x6e]; playerBase=stateBase; n;}); if(playerCount<=0) goto done;
    }
    playerIndex = 0;
    do {
        switch (playerBase[0x6F]) {
            case 1: RECORD_PLAYER(0x2980,0xB4,0x364,0x2A00); copyString(recordDst,recordName); break;
            case 3: RECORD_PLAYER(0x2984,0x160,0x38F,0x2A10); copyString(recordDst,recordName); break;
            default: goto next;
        }
    next:
        {
            u8 *nextBase; playerIndex++; nextBase=GAME_STATE; if(playerIndex>=nextBase[0x6E]) goto done; playerBase=nextBase;
        }
    } while (1);
    goto done;
solo: {
    u8 *playerBase;
    switch (GAME_STATE[0x6F]) {
        case 1: RECORD_SOLO(0x2980,0x20C,0x3BA,0x2A20); copyString(recordDst,recordName); break;
        case 3: RECORD_SOLO(0x2984,0x2B8,0x3E5,0x2A30); copyString(recordDst,recordName); break;
        default: goto done;
    }
}
done:
    sortRaceEntriesByByte9();
}
#undef RECORD_SOLO
#undef RECORD_PLAYER
#undef GAME_STATE_BYTES
#undef GAME_STATE
#undef RACE_WORD

