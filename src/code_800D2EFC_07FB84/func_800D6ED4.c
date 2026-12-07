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

u32 lcgRandomMod(M2C_UNK);                         /* extern */
s32 spawnEffect(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *allocObjectNode();                              /* extern */
extern s32 effectFreeCount;
extern M2C_UNK D_8010FB18;

/* Clears the shared effect parameter block, then spawns one debris effect at arg0 with randomised velocity plus arg1's offset, if the effect pool has a free slot. */ void func_800D6ED4(void *arg0, void *arg1) {
    void *effect;

    M2C_FIELD(&D_8010FB18, s16 *, 0) = 0;
    M2C_FIELD(&D_8010FB18, s16 *, 2) = 0;
    M2C_FIELD(&D_8010FB18, s16 *, 4) = 0;
    if (effectFreeCount > 0) {
        effect = allocObjectNode();
        if (effect != NULL) {
            M2C_FIELD(effect, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) << 8);
            M2C_FIELD(effect, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) << 8);
            M2C_FIELD(effect, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) << 8);
            M2C_FIELD(effect, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(effect, s32 *, 0) >> 8);
            M2C_FIELD(effect, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(effect, s32 *, 4) >> 8);
            M2C_FIELD(effect, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(effect, s32 *, 8) >> 8);
            M2C_FIELD(effect, u16 *, 0x30) = (u16) ((lcgRandomMod(0x7FFF) >> 3) - 0x800);
            M2C_FIELD(effect, u16 *, 0x32) = (u16) ((lcgRandomMod(0x7FFF) >> 3) - 0x800);
            M2C_FIELD(effect, u16 *, 0x34) = (u16) ((lcgRandomMod(0x7FFF) >> 3) - 0x800);
            M2C_FIELD(effect, u16 *, 0x30) = (u16) (M2C_FIELD(effect, u16 *, 0x30) + M2C_FIELD(arg1, u16 *, 0x3C));
            M2C_FIELD(effect, u16 *, 0x32) = (u16) (M2C_FIELD(effect, u16 *, 0x32) + M2C_FIELD(arg1, u16 *, 0x3E));
            M2C_FIELD(effect, u16 *, 0x34) = (u16) (M2C_FIELD(effect, u16 *, 0x34) + M2C_FIELD(arg1, u16 *, 0x40));
            M2C_FIELD(effect, s16 *, 0x3C) = 0;
            M2C_FIELD(effect, s16 *, 0x46) = 0x10;
            M2C_FIELD(effect, s32 *, 0x4C) = spawnEffect(arg0, &D_8010FB18, 0x14, 0x14, 1, 1, 0xFF, 0xE3, 0x4F, 0xFF, 0x46);
            M2C_FIELD(effect, s16 *, 0x50) = 5;
            M2C_FIELD(effect, s16 *, 0x52) = 0;
            M2C_FIELD(effect, s16 *, 0x54) = 0x32;
        }
    }
}

