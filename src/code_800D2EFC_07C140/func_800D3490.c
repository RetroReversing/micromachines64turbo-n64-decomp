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

extern s32 gRaceHudPage;
extern s32 D_80125290;
typedef struct { u16 f0; u8 pad[202]; } Slot_801DD91C;
extern Slot_801DD91C gRaceHudSlots[];

/* Sets the flag on four race HUD slots to 1 when the first race counter is at least the second, and to 0 otherwise; the first slot depends on the HUD page. */ void func_800D3490(void) {
    u8 aheadFlag;
    s32 firstSlot;

    aheadFlag = ((u32) ~((*(s32 *)((s8 *)&D_80125290 + 0)) - (*(s32 *)((s8 *)&D_80125290 + 0x10))) >> 0x1F);
    firstSlot = (-(gRaceHudPage != 2) & 6) | 2;
    gRaceHudSlots[firstSlot].f0 = aheadFlag;
    gRaceHudSlots[firstSlot + 1].f0 = aheadFlag;
    gRaceHudSlots[firstSlot + 2].f0 = aheadFlag;
    gRaceHudSlots[firstSlot + 3].f0 = aheadFlag;
}


