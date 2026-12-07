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

s32 setSpriteAlpha(s32, s32);                    /* extern */
s32 setObjectSize(s32, s16, s16);               /* extern */
s32 freeObject();                            /* extern */

/* Counts down the object's timer at +0x50, shrinking and fading it as time elapses; frees the object when the timer reaches zero. */ void func_800D733C(void *obj) {
    s16 size;
    s32 elapsed;
    u16 timer;
    int alpha;

    timer = (*(u16 *)((s8 *)obj + 0x50)) - 1;
    (*(u16 *)((s8 *)obj + 0x50)) = timer;
    if (!(timer & 0xFFFF)) {
        freeObject();
        return;
    }
    elapsed = 0x14 - (*(u16 *)((s8 *)obj + 0x50));
    alpha = (0xE6 - (elapsed * 8)) & 0xFF;
    size = 0x50 - (elapsed * 2);
    setSpriteAlpha((*(s32 *)((s8 *)obj + 0x4C)), alpha);
    setObjectSize((*(s32 *)((s8 *)obj + 0x4C)), size, size);
}

