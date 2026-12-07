#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s16 getRacerSetupIndex(s16 racerIndex);
void initPlayerSlotEntries(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void setPlayerSlotData(void *arg0, s32 arg1, s8 arg2);

typedef struct {
    s32 w0;
    u8 b4;
    u8 b5;
    u8 b6;
    u8 b7;
} Setup8;

typedef struct {
    s32 w[12];
} Setup48;

extern Setup8 racerSetupHeaders[];
extern Setup48 racerSetupEntries[];
extern char racerSlotBase[];

/* Sets up one racer's slot from the setup tables when its setup index is valid (below 8). */
void func_8022730C_code_80222D60(s16 racerIndex)
{
    s16 setupIndex;
    u8 *slot;

    setupIndex = getRacerSetupIndex(racerIndex);
    if ((u16)setupIndex < 8U) {
        slot = (racerIndex * 0xB80) + racerSlotBase;
        initPlayerSlotEntries(slot, racerSetupHeaders[setupIndex].w0, 0, racerSetupHeaders[setupIndex].b5);
        setPlayerSlotData(slot, racerSetupEntries[setupIndex].w[0], 1);
    }
}

