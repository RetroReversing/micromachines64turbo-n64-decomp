#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    char pad0[4];
    s32 *field4;
    char pad8[0x20];
    s32 *field28;
} FxRec;

typedef struct {
    char pad0[0x20];
    s32 *field20;
} ParamRec;

s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
void alFilterInit(void *, s32, s32, s32);
s32 loadSampleBankTable(s32);
s32 getLargestSoundEntryCount(void);
s32 getMaxEntryCount(void);
extern s32 D_800CCFB0;
extern s32 D_800CCFB4;
extern s32 D_800CCFB8;
extern s32 D_800CCFBC;
extern s32 D_800CCFC0;
extern s32 D_800CCFC4;
extern s32 alFxPull;
extern s32 storeWordIfModeOne;
extern s32 alFxParamHdl;

/* Sets up the sound effect state: installs the effect callback and pull/param handles, allocates its audio heap blocks, and loads the sample bank table. */ void func_8009017C(FxRec *fx, ParamRec *params, s32 heap)
{
    FxRec *fxRec;

    fxRec = fx;
    alFilterInit(fxRec, 0, (s32)&storeWordIfModeOne, 5);
    fxRec->field4 = &alFxPull;
    fx->field28 = &alFxParamHdl;
    D_800CCFB0 = alHeapDBAlloc(0, 0, heap, getLargestSoundEntryCount(), 0x28);
    D_800CCFB4 = alHeapDBAlloc(0, 0, heap, getMaxEntryCount(), 2);
    D_800CCFB8 = alHeapDBAlloc(0, 0, heap, 1, 0x34);
    D_800CCFBC = alHeapDBAlloc(0, 0, heap, 1, 0x20);
    D_800CCFC0 = alHeapDBAlloc(0, 0, heap, 1, 0x30);
    D_800CCFC4 = alHeapDBAlloc(0, 0, heap, 1, 8);
    loadSampleBankTable(params->field20);
}

