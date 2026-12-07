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

/* Links nodeCount nodes of nodeStride bytes starting at firstNode into a singly linked list ending in NULL, and stores the list head in the pool at arg0. */ void func_800E524C(void *arg0, M2C_UNK *firstNode, s32 nodeCount, s32 nodeStride) {
    u8 __repair_frame[8];
    M2C_UNK *cursor;
    M2C_UNK *nextNode;
    s32 loopCount;
    s32 index;
    s32 temp;

    cursor = firstNode;
    M2C_FIELD(arg0, M2C_UNK **, 0) = firstNode;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp = nodeCount - 1;
    loopCount = temp;
    do { arg0 = (void *) loopCount; } while (0);
    /*__repair_loop_weight*/do {do {do { index = 0; } while (0);} while (0);} while (0);
    if (loopCount > 0) {
        do {
nextNode = (void *) ((s32) cursor + (nodeStride));
            *cursor = nextNode;
            index += 1;
            cursor = nextNode;
        } while (index < (s32) arg0);
    }
    *cursor = NULL;
}

