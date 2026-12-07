#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 sortQueueCount;
extern u8 D_801005D3;
extern char sortQueueFlags[];
extern char sortQueueObjects[];
extern char sortQueueDepths[];
extern char sortQueueKinds[];
extern f32 objectDepthTable[];
extern f64 D_800CDA08;
s32 getSortEntryIndex(void);

/* Appends an entry to the sort queue for an object: marks its flags, records the object, and stores its depth and kind in the parallel arrays. */ void func_800E2FC8(s32 arg0, u8 object) {
    s32 entryOffset;
    s32 depthIndex;
    s32 slotOffset;

    entryOffset = sortQueueCount * 48;
    M2C_FIELD(sortQueueFlags, s16 *, entryOffset) = 2;
    M2C_FIELD(sortQueueObjects, s32 *, entryOffset) = object;
    depthIndex = getSortEntryIndex();
    slotOffset = sortQueueCount * 8;
    M2C_FIELD(sortQueueDepths, f32 *, slotOffset) = (f32) ((f64) objectDepthTable[depthIndex] + D_800CDA08);
    M2C_FIELD(sortQueueKinds, u8 *, slotOffset) = D_801005D3;
    sortQueueCount = sortQueueCount + 1;
}

