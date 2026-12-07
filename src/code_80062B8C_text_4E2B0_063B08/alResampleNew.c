#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct AlFilter {
    s32 unk00;
    s32 pullFn;
    s32 param;
    s16 unk0C;
    s16 unk0E;
    s32 type;
} AlFilter;

typedef struct AlResample {
    AlFilter filter;
    void *state;
    f32 ratio;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
} AlResample;

s32 alHeapDBAlloc();
s32 alFilterInit();
extern s32 alResamplePull;
extern s32 alResampleParam;

/* Initializes a resample object: base filter fields, a heap-allocated state buffer and default ratio/state values. */
void alResampleNew(AlResample *resample, s32 heap) {
    alFilterInit(resample, &alResamplePull, &alResampleParam, 1);
    resample->state = (void *)alHeapDBAlloc(0, 0, heap, 1, 0x20);
    resample->unk20 = 0;
    resample->unk24 = 1;
    resample->unk30 = 0;
    resample->unk1C = 0;
    resample->unk28 = 0;
    resample->unk2C = 0;
    resample->ratio = 1.0f;
}
