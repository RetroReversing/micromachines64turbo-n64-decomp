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

/* Calls callback on each node of the list headed at offset 4. The next pointer is read before each call, so the callback may unlink or move the node. */
void func_800E5200(void *list, M2C_UNK (*callback)(M2C_UNK *)) {
    M2C_UNK *nextNode;
    M2C_UNK *node;

    node = M2C_FIELD(list, M2C_UNK **, 4);
    if (node != NULL) {
        do {
            nextNode = *node;
            callback(node);
            node = nextNode;
        } while (node != NULL);
    }
}

