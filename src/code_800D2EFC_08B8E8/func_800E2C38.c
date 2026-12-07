#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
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

s32 getViewTransform();
s32 allocSortQueueEntries();
s32 getSortEntryIndex();
f32 adjustSortKey(s32, f32);
extern f64 D_800CD9F8 __attribute__((aligned(8)));
extern s32 sortQueueCount;
extern u8 D_801005D3;
extern char objectDepthTable[];
extern char sortQueueObjects[];
typedef struct { u16 f0; u8 pad[46]; } Slot_801225EC;
extern Slot_801225EC sortQueueFlags[];
extern char sortQueueDepths[];
extern char sortQueueKinds[];
typedef struct { s32 w[4]; } Vec4;

/* Appends an object to the sort queue with its depth key and kind, then copies its vertex vectors into a table slot. */ void func_800E2C38(s32 objectId, s32 srcVecs, s32 vecCount) {
    volatile u64 scratch;
    s32 depthKey;
    s32 entryOffset;
    s32 vecTable;
    s32 queueOffset;
    s32 copyIndex;
    void *entry;
    void *srcVec;
    void *dstVec;

    getSortEntryIndex();
    depthKey = (s32) *(f32 *)(objectDepthTable + (getSortEntryIndex(objectId) * 4));
    depthKey = (s32) adjustSortKey(objectId, (f32) depthKey);
    entryOffset = sortQueueCount * 0x30;
    sortQueueFlags[sortQueueCount].f0 = 0;
    entry = entryOffset + sortQueueObjects;
    queueOffset = sortQueueCount * 8;
    *(f32 *)(sortQueueDepths + queueOffset) = (f32) ((f64) (f32) depthKey + D_800CD9F8);
    *(sortQueueKinds + queueOffset) = D_801005D3;
    (*(s32 *)((s8 *)entry + 0x20)) = objectId;
    (*(s32 *)((s8 *)entry + 0x28)) = vecCount;
    getViewTransform(entry, depthKey);
    vecTable = allocSortQueueEntries(vecCount);
    (*(s32 *)((s8 *)entry + 0x24)) = vecTable;
    copyIndex = 0;
    if (vecCount > 0) {
        do {
            dstVec = (copyIndex * 0x10) + vecTable;
            srcVec = (copyIndex * 0x10) + srcVecs;
            *(Vec4 *)dstVec = *(Vec4 *)srcVec;
            copyIndex += 1;
        } while (copyIndex < vecCount);
    }
    sortQueueCount += 1;
}

