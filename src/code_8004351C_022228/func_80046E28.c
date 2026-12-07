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

s32 spawnSceneObject();
extern char slotCounts[];
extern char D_802028D0[];
extern char D_802028D9[];
extern char D_802028DC[];

/* If the entry has no scene object slot yet, spawns its scene object and copies its table fields (value, flags and active marker) into the slot's table entry. */ void func_80046E28(void *entry) {
    s32 slot;

    if ((*(s32 *)((s8 *)entry + 0x14)) == -1) {
        slot = spawnSceneObject((*(s32 *)((s8 *)entry + 0x10)), entry + 8, entry, 0, 0, 0);
        (*(volatile s32 *)((s8 *)entry + 0x14)) = slot;
        *(s32 *)(D_802028DC + (slot * 0x54)) = (*(volatile s32 *)((s8 *)entry + 0x68));
        *(s32 *)(slotCounts + ((*(s32 *)((s8 *)entry + 0x14)) * 0x54)) = (s32) (*(s16 *)((s8 *)entry + 0x6C));
        *(D_802028D9 + ((*(s32 *)((s8 *)entry + 0x14)) * 0x54)) = (*(u8 *)((s8 *)entry + 0x6F));
        *(u16 *)(D_802028D0 + ((*(s32 *)((s8 *)entry + 0x14)) * 0x54)) = 1;
    }
}

