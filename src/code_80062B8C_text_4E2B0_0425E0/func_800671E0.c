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

void *takeFreeTrackObject();

/* Takes a node from the track object free list and fills it from a 6-byte source record, plus an extra word at offset 0x0C. */ void func_800671E0(s32 unusedIndex, void *srcRecord, s32 extraValue) {
    void *node;

    node = takeFreeTrackObject();
    M2C_FIELD(node, u16 *, 0) = (u16) M2C_FIELD(srcRecord, u16 *, 0);
    M2C_FIELD(node, u16 *, 2) = (u16) M2C_FIELD(srcRecord, u16 *, 2);
    M2C_FIELD(node, u16 *, 4) = (u16) M2C_FIELD(srcRecord, u16 *, 4);
    M2C_FIELD(node, s32 *, 0xC) = extraValue;
}

