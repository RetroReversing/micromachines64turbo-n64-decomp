#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

s32 freeObjectNode();
extern s32 D_80094190;

/* Per-tick callback for a timeout node: sets the state's flag at +0x98, adds 100 to its counter at +0x1F4, and frees the node once the counter passes the limit D_80094190. */ void func_800D36D8(void *node) {
    s32 accumulated;
    void *state;

    state = M2C_FIELD(node, s32 **, 0xC);
    M2C_FIELD(state, s8 *, 0x98) = 1;
    accumulated = M2C_FIELD(state, s32 *, 0x1F4) + 0x64;
    M2C_FIELD(state, s32 *, 0x1F4) = accumulated;
    if (D_80094190 < accumulated) {
        M2C_FIELD(state, s32 *, 0x1F4) = (s32) D_80094190;
        freeObjectNode(node, D_80094190);
    }
}

