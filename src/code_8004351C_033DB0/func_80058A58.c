#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct { u16 f[4]; } Copy8;
typedef struct {
    char pad[0x2980];
    struct { char p0[0xa]; u8 f0; u8 f1; u8 f2; char pb[3]; } e[1];
} Table10;
s32 getRacerPlace(s32);
extern u8 gSlotIdentityAndCarNames[];
extern s32 gRaceObjectCount;
extern u8 *gameState;
extern u8 D_80096A10[];

/* Fills the race table entry for each racer: in the menu states it uses the racer index, otherwise it takes the racer's value and resolves duplicates to unique slots 0-7. */ /* Fills the race table with each racer's slot, giving every racer a unique slot 0-7 when the race is not in progress. */ void func_80058A58(void)
{
    Copy8 slotTaken;
    s32 i;
    s32 j;
    s32 k;
    s32 v;

    slotTaken = *(Copy8 *)gSlotIdentityAndCarNames;
    if (gameState[0x70] == 9 || gameState[0x71] == 2)
    {
        for (i = 0; i < gRaceObjectCount; i++)
        {
            ((Table10 *)gameState)->e[i].f0 = i;
            ((Table10 *)gameState)->e[i].f1 = D_80096A10[i / 2];
            ((Table10 *)gameState)->e[i].f2 = i & 1;
        }
    }
    else
    {
        for (i = 0; i < gRaceObjectCount; i++)
        {
            v = (getRacerPlace(i)) & 0xFF;
            ((Table10 *)gameState)->e[i].f1 = v;
            ((Table10 *)gameState)->e[i].f2 = (gameState[0x70] == 7) ? i : 0;
            ((s8 *)&slotTaken)[v] = -1;
        }
        for (i = 0; i < gRaceObjectCount; i++)
        {
            for (j = 0; j < i; j++)
            {
                if (((Table10 *)gameState)->e[i].f1 == ((Table10 *)gameState)->e[j].f1)
                {
                    for (k = 0; k < 8; k++)
                    {
                        if (((s8 *)&slotTaken)[k] >= 0)
                        {
                            ((Table10 *)gameState)->e[i].f1 = k;
                            ((s8 *)&slotTaken)[k] = -1;
                            break;
                        }
                    }
                    break;
                }
            }
        }
    }
}

