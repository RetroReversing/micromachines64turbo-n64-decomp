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

s32 heapAlloc(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK *groupOwnerId;
extern M2C_UNK *segmentLoadBase;
extern s32 segmentDRamBase;
extern s32 segmentCRamBase;
extern s32 groupSlotTable;
extern s32 groupTable;
extern M2C_UNK D_801C8500;
extern M2C_UNK D_801CB240;

/* Allocates the group tables and the two segment RAM blocks from the heap, then points the segment and group owner pointers at their fixed buffers. */
void func_800316C4(void) {
    groupTable = heapAlloc(0x1D58, 0);
    groupSlotTable = heapAlloc(0x1058, 0);
    segmentCRamBase = heapAlloc(0x47B8, 0);
    segmentDRamBase = heapAlloc(0xFB8, 0);
    segmentLoadBase = &D_801C8500;
    groupOwnerId = &D_801CB240;
}
