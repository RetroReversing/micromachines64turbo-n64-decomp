#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

extern s8 sequenceTweenBusy;
extern u8 sequenceTweenLinear[];
extern M2C_UNK sequenceTweenEased;

/* Starts a timed move from the current tween position to (targetX, targetY, targetZ) over `frames` frames; easeMode selects the eased curve. */
void func_800E4974(s32 targetX, s32 targetY, s32 targetZ, s32 easeMode, s32 frames) {
    s32 framesSq;

    M2C_FIELD(sequenceTweenLinear, s32 *, 0) = targetX;
    M2C_FIELD(sequenceTweenLinear, s32 *, 4) = targetY;
    M2C_FIELD(sequenceTweenLinear, s32 *, 8) = targetZ;
    M2C_FIELD(sequenceTweenLinear, s8 *, 0x2E) = 1;
    M2C_FIELD(sequenceTweenLinear, s16 *, 0x2A) = (s16) frames;
    M2C_FIELD(sequenceTweenLinear, s32 *, -0x10) = (s32) (M2C_FIELD(sequenceTweenLinear, s32 *, -0x20) << 8);
    M2C_FIELD(sequenceTweenLinear, s32 *, -0xC) = (s32) (M2C_FIELD(sequenceTweenLinear, s32 *, -0x1C) << 8);
    M2C_FIELD(sequenceTweenLinear, s32 *, -8) = (s32) (M2C_FIELD(sequenceTweenLinear, s32 *, -0x18) << 8);
    M2C_FIELD(sequenceTweenLinear, s16 *, 0x28) = easeMode;
    if (easeMode == 0) {
        M2C_FIELD(sequenceTweenLinear, s32 *, 0x10) = (s32) ((s32) ((targetX - M2C_FIELD(sequenceTweenLinear, s32 *, -0x20)) << 8) / frames);
        M2C_FIELD(sequenceTweenLinear, s32 *, 0x14) = (s32) ((s32) ((targetY - M2C_FIELD(sequenceTweenLinear, s32 *, -0x1C)) << 8) / frames);
        loop_goto_1:
        {
 M2C_FIELD(sequenceTweenLinear, s32 *, 0x18) = (s32) ((s32) ((targetZ - M2C_FIELD(sequenceTweenLinear, s32 *, -0x18)) << 8) / frames);
        }
        if (0)
        {
            goto loop_goto_1;
        }
    } else {
        M2C_FIELD(&sequenceTweenEased, s32 *, 0) = 0;
        M2C_FIELD(&sequenceTweenEased, s32 *, 4) = 0;
        M2C_FIELD(&sequenceTweenEased, s32 *, 8) = 0;
        framesSq = frames * frames;
        M2C_FIELD(&sequenceTweenEased, s16 *, 0x10) = (s16) ((s32) ((targetX - M2C_FIELD(&sequenceTweenEased, s32 *, -0x30)) << 0xA) / (frames * frames));
        M2C_FIELD(&sequenceTweenEased, s16 *, 0x12) = (s16) ((s32) ((targetY - M2C_FIELD(&sequenceTweenEased, s32 *, -0x2C)) << 0xA) / (frames * frames));
        M2C_FIELD(&sequenceTweenEased, s16 *, 0x14) = (s16) ((s32) ((targetZ - M2C_FIELD(&sequenceTweenEased, s32 *, -0x28)) << 0xA) / (frames * frames));
        M2C_FIELD(&sequenceTweenEased, s16 *, 0x1C) = (s16) (frames / 2);
    }
    sequenceTweenBusy = 0;
}

