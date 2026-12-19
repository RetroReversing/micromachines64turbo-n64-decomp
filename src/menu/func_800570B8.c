#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

extern char hudSlotRecords[];

/* Returns TRUE while a HUD slot's counter (offset 0x22) is still below its target (offset 0x02); a flagged slot (offset 0x10) gets a 3-step grace window. */ s32 func_800570B8(s32 slotIndex) {
    void *slot;

    slot = ((slotIndex & 0xFF) * 0x24) + hudSlotRecords;
    if (M2C_FIELD(slot, u8 *, 0x10) != 0) {
        return (s32) M2C_FIELD(slot, u16 *, 0x22) < (M2C_FIELD(slot, u16 *, 2) + 3);
    }
    return (u16) M2C_FIELD(slot, u16 *, 0x22) < (u16) M2C_FIELD(slot, u16 *, 2);
}

