#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

s32 getSortEntryIndex(s32);
extern f32 objectDepthTable[];
extern void *objectListHead;

/* Returns the midpoint of the nearest queued depth keys bracketing the target depth; an object already in the table keeps its own depth when it is close enough. */ s32 func_800E3130(void *object, s32 depth) {
    s32 tableDepth;
    s32 targetDepth;
    s32 upperDepth;
    s32 lowerDepth;
    u32 depthDelta;
    void *node;

    targetDepth = depth;
    if (object != NULL) {
        if (M2C_FIELD(object, u16 *, 0xAC) != 0) {
            tableDepth = (s32) objectDepthTable[getSortEntryIndex((s32) object)];
            depthDelta = targetDepth - tableDepth;
            if (M2C_FIELD(object, u16 *, 0xA8) != 0) {
                return tableDepth;
            }
            if (depthDelta < 0x1EU) {
                return tableDepth;
            }
            goto block_8;
        } else {
            targetDepth -= 0x1E;
        }
    }
block_8:
    lowerDepth = -0x1869F;
    upperDepth = 0x1869F;
    node = objectListHead;
    if (node != NULL) {
        f32 *base = objectDepthTable;
        do {
            if (M2C_FIELD(node, u16 *, 0xAC) != 0) {
                tableDepth = (s32) base[getSortEntryIndex((s32) node)];
                if ((tableDepth < targetDepth) & (lowerDepth < tableDepth)) {
                    lowerDepth = tableDepth;
                }
                if ((tableDepth >= targetDepth) & (tableDepth < upperDepth)) {
                    upperDepth = tableDepth;
                }
            }
            node = M2C_FIELD(node, s32 **, 0xC0);
        } while (node != NULL);
    }
    return (s32) (lowerDepth + upperDepth) / 2;
}


