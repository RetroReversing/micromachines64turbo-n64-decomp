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

extern void *freeBoundsNodes;

/* Pushes a chain of bounds nodes, linked through their 0x6C next pointer, onto the freeBoundsNodes list. */
void func_80049A2C(void *firstNode) {
    void *lastNode;

    if (firstNode != NULL) {
        lastNode = firstNode;
        if (M2C_FIELD(firstNode, s32 *, 0x6C) != 0) {
            do {
                lastNode = M2C_FIELD(lastNode, M2C_UNK **, 0x6C);
            } while (M2C_FIELD(lastNode, s32 *, 0x6C) != 0);
        }
        M2C_FIELD(lastNode, M2C_UNK **, 0x6C) = (void *) freeBoundsNodes;
        freeBoundsNodes = firstNode;
    }
}
