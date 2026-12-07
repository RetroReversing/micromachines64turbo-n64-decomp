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

s32 dmaReadFromRom();
extern char playerDataRomBase[];

/* Binds a racer slot to a player data ROM block: DMAs the header and per-entry tables when the source changes, then fills the per-entry records. */ void func_800E775C(void *racer, s32 romOffset, s8 slot) {
    s16 next;
    s16 i;
    s32 temp_a0;
    s32 var_a0;
    void *src;
    void *entry;

    M2C_FIELD(racer, s8 *, 0x3BE) = slot;
    M2C_FIELD(racer, s8 *, 0x3BF) = 0;
    if (M2C_FIELD(racer, s32 *, 0x3B0) != romOffset) {
        M2C_FIELD(racer, s32 *, 0x3B0) = romOffset;
        dmaReadFromRom((romOffset & 0xFFFFFF) + playerDataRomBase, racer + 0x340, 0x70);
        dmaReadFromRom((M2C_FIELD(racer, s32 *, 0x340) & 0xFFFFFF) + playerDataRomBase, racer + 0x10, M2C_FIELD(racer, s32 *, 0x344) * 8);
    }
     i = 0; 
    if (M2C_FIELD(racer, s32 *, 0x3C8) != 0) {
do {
            entry = racer + ((((i << 0x10) >> 0x10) << 5) + 0x3D0);
            M2C_FIELD(entry, s8 *, 1) = 0;
            M2C_FIELD(entry, s8 *, 2) = 0;
            src = racer + (((i << 0x10) >> 0x10) * 2);
            M2C_FIELD(entry, u8 *, 0) = (u8) M2C_FIELD(src, u8 *, 0x349);
            M2C_FIELD(entry, s8 *, 5) = 0;
            M2C_FIELD(entry, s8 *, 6) = 0;
            M2C_FIELD(entry, u8 *, 4) = (u8) M2C_FIELD(src, u8 *, 0x369);
            M2C_FIELD(entry, s8 *, 9) = 0;
            M2C_FIELD(entry, s8 *, 0xA) = 0;
            M2C_FIELD(entry, u8 *, 8) = (u8) M2C_FIELD(src, u8 *, 0x389);
            do { next = i + 1; } while (0);
            do { i = next; } while (0);
        } while (next != M2C_FIELD(racer, s32 *, 0x3C8));
    }
}

