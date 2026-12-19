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

M2C_UNK initPlayerSlotEntries(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK setPlayerSlotData(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_202B7C0;
extern M2C_UNK D_2031610;
extern M2C_UNK D_2036A68;
extern M2C_UNK D_203B4A8;
extern M2C_UNK D_203C000;
extern M2C_UNK sRacerSlot0;
extern M2C_UNK sRacerSlot1;
extern M2C_UNK sRacerSlot2;
extern M2C_UNK sRacerSlot3;
extern M2C_UNK sRaceStartRacerSlot4;
extern M2C_UNK D_E0B4E58;
extern M2C_UNK D_E0B4F08;
extern M2C_UNK D_E0B5748;
extern M2C_UNK D_E0B5EB0;
extern M2C_UNK D_E0B5F88;

/* Initializes the five racer slots used at race start, binding each to its segment data block. */ void func_800E0D64(void) {
    initPlayerSlotEntries(&sRacerSlot0, &D_202B7C0, &D_E0B4E58, 2);
    setPlayerSlotData(&sRacerSlot0, &D_E0B4E58, 0);
    initPlayerSlotEntries(&sRacerSlot1, &D_2031610, &D_E0B4F08, 1);
    setPlayerSlotData(&sRacerSlot1, &D_E0B4F08, 0);
    initPlayerSlotEntries(&sRacerSlot2, &D_2036A68, &D_E0B5748, 3);
    setPlayerSlotData(&sRacerSlot2, &D_E0B5748, 0);
    initPlayerSlotEntries(&sRacerSlot3, &D_203B4A8, &D_E0B5EB0, 3);
    setPlayerSlotData(&sRacerSlot3, &D_E0B5EB0, 0);
    initPlayerSlotEntries(&sRaceStartRacerSlot4, &D_203C000, &D_E0B5F88, 1);
    setPlayerSlotData(&sRaceStartRacerSlot4, &D_E0B5F88, 0);
}

