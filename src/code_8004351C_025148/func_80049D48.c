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

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

/* Returns the smaller of the node's field at +6 and the s16 field at +4 of each sub-entry under child `index`. */ s16 func_80049D48(void *node, s16 index) {
    s16 nextJ;
    s16 temp_v1;
    s16 j;
    s32 var_v0;
    u16 minValue;
    void *children;
    void *child;
    u16 subCount;

    minValue = (*(u16 *)((s8 *)node + 6));
    children = node + 0xC;
    j = 0;
    if ((*(u16 *)((s8 *)((index * 0x18) + children) + 0x16)) != 0) {
        
        { void *__fence_temp_a0; s32 sum; do { __fence_temp_a0 = children; } while (0); sum = (index * 0x18) + (s32)__fence_temp_a0; child = (void *)sum; }
        subCount = *(u16 *)((s8 *)child + 0x16);
do {
            if (((*(s16 *)((s8 *)(child + ((j << 0x10) >> 0xE)) + 4))) < (s16) minValue) {
                minValue = (u16) ((*(s16 *)((s8 *)(child + ((j << 0x10) >> 0xE)) + 4)));
            }
            nextJ = j + 1;
            j = nextJ;
        } while (nextJ < (s32) subCount);
    }
    return (s16) minValue;
}



