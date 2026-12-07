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

extern char gMissileTrackTable[];
extern s32 missileTrackCount;

/* Appends a 16-byte entry to gMissileTrackTable: owner id, an active flag of 1, a 3-word copy of the source record, and an extra word at offset 0x0C. */ void func_80068C90(s16 ownerId, void *srcRecord, s32 extraValue) {
    s32 entryIndex;
    void *entry;

    entryIndex = missileTrackCount;
    missileTrackCount = entryIndex + 1;
    entry = (entryIndex * 0x10) + gMissileTrackTable;
    M2C_FIELD(entry, s16 *, 0) = ownerId;
    M2C_FIELD(entry, s16 *, 2) = 1;
    M2C_FIELD(entry, s32 *, 0xC) = extraValue;
    M2C_FIELD(entry, u16 *, 4) = (u16) M2C_FIELD(srcRecord, u16 *, 0);
    M2C_FIELD(entry, u16 *, 6) = (u16) M2C_FIELD(srcRecord, u16 *, 2);
    M2C_FIELD(entry, u16 *, 8) = (u16) M2C_FIELD(srcRecord, u16 *, 4);
}

