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

/* Stores value and the slot count in racer, then resets each of its slots to default values (the last three fields to 0x100). */ void func_800E76F4(void *racer, s32 value, s32 arg2, s32 slotCount) {
    s32 count;
    s32 var_v0;
    s32 slot;
    void *entry;

    M2C_FIELD(racer, s32 *, 0x3B4) = value;
    count = slotCount & 0xFF;
    M2C_FIELD(racer, s32 *, 0x3C8) = count;
    M2C_FIELD(racer, s32 *, 0x3B0) = 0;
    do { slot = 0; } while (0);
    if (count != 0) {
        do {
            entry = racer + ((slot & 0xFF) << 5);
            do { M2C_FIELD(entry, s16 *, 0x3DC) = 0; } while (0);
            do { do { do { M2C_FIELD(entry, s16 *, 0x3DE) = 0; } while (0); } while (0); } while (0);
            do { do { do { M2C_FIELD(entry, s16 *, 0x3E0) = 0; } while (0); } while (0); } while (0);
            do { do { do { M2C_FIELD(entry, s16 *, 0x3E2) = 0; } while (0); } while (0); } while (0);
            do { do { do { M2C_FIELD(entry, s16 *, 0x3E4) = 0; } while (0); } while (0); } while (0);
            do { do { do { M2C_FIELD(entry, s16 *, 0x3E6) = 0; } while (0); } while (0); } while (0);
            do { do { do { M2C_FIELD(entry, s16 *, 0x3E8) = 0x100; } while (0); } while (0); } while (0);
            do { do { do { M2C_FIELD(entry, s16 *, 0x3EA) = 0x100; } while (0); } while (0); } while (0);
            do { do { do { M2C_FIELD(entry, s16 *, 0x3EC) = 0x100; } while (0); } while (0); } while (0);
            do { do { do { slot += 1; } while (0); } while (0); } while (0);
            
        } while ((slot & 0xFF) != (slotCount & 0xFF));
    }
}

