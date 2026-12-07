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

M2C_UNK startMenuAnim(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s8 pickWeightedSlot();                                 /* extern */
M2C_UNK setRaceHudPage(M2C_UNK);       /* extern */
extern void *raceHudBase;

/* Picks a weighted award slot, copies its entry from awardTable into the race HUD award fields, and starts the award menu animation. */ void func_800F64E0_code_800F4F08(void *awardTable) {
char *__repair_addr;

    M2C_FIELD(raceHudBase, s8 *, 0x974) = pickWeightedSlot();
__repair_addr = (char *)((awardTable + (M2C_FIELD(raceHudBase, s8 *, 0x974) * 0xC)));

    M2C_FIELD(raceHudBase, u8 *, 0x975) = (u8) M2C_FIELD(__repair_addr, u8 *, 0x39A);
    M2C_FIELD(raceHudBase, s8 *, 0x977) = 1;
    M2C_FIELD(raceHudBase, u8 *, 0x976) = (u8) M2C_FIELD(awardTable, u8 *, 0xA);
    startMenuAnim(raceHudBase + 0x97A, 0, 0xF, 0, 0x4E20, 0x3E8, 1);
    setRaceHudPage(0);
}

