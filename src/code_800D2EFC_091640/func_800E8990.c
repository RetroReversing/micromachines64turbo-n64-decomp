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

/* Copies the three f32 translation values of table entry `index` (48-byte entries at base+0x880) into out. */ void func_800E8990(s32 base, s32 index, void *out) {
    void *entry;
    s32 entryAddr;
    s32 entryOffset;

    entryOffset = (index & 0xFF) * 0x30;
    entryAddr = entryOffset + 0x880;
    entry = base + entryAddr;
    M2C_FIELD(out, f32 *, 0) = (f32) M2C_FIELD(entry, f32 *, 0x1C);
    M2C_FIELD(out, f32 *, 4) = (f32) M2C_FIELD(entry, f32 *, 0x20);
    M2C_FIELD(out, f32 *, 8) = (f32) M2C_FIELD(entry, f32 *, 0x24);
}

