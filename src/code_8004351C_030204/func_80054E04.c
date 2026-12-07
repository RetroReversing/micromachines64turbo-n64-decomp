#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

M2C_UNK playSfxAtPosition(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
void *allocPoolNode();                              /* extern */

/* Resets one race object's counters and timers, allocates its pool node, and plays the start sound at its position. */
void func_80054E04(void *obj) {
    s32 i;
    s32 unusedOffset;
    void *node;

    M2C_FIELD(obj, s16 *, 0x160) = 5;
    M2C_FIELD(obj, s16 *, 0x1C0) = 0;
    M2C_FIELD(obj, s16 *, 0x1BE) = 0;
    M2C_FIELD(obj, s16 *, 0x1BC) = 0;
    node = allocPoolNode();
    M2C_FIELD(obj, M2C_UNK **, 0x1B8) = node;
    M2C_FIELD(node, s32 *, 0x10) = 0x32;
    M2C_FIELD(obj, s16 *, 0x1C4) = 3;
    M2C_FIELD(obj, s16 *, 0x1C8) = 0xC8;
    M2C_FIELD(obj, s16 *, 0x1C6) = 0x64;
    M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0x1B8), u16 *, 4) = (u16) M2C_FIELD(obj, u16 *, 0xD6);
    M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0x1B8), u16 *, 6) = (u16) M2C_FIELD(obj, u16 *, 0xDA);
    M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0x1B8), u16 *, 8) = (u16) M2C_FIELD(obj, u16 *, 0xDE);
    i = 0;
    unusedOffset = 0 * 4;
    do {
        ((s32 (*)[0x1]) obj)[i][0x5a] = 0;
        i += 1;
        unusedOffset = i * 4;
    } while (i < 0x14);
    playSfxAtPosition(0x29, 0, 0x80, obj + 0xD4);
}

