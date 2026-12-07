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

s32 vec2LengthSquared();
extern void *activeNodeList;

/* Sums a distance-weighted tint from the object list around the origin, then adds it to the object's three base colour bytes, clamped to 0xFF. */ void func_800689D0(void *arg0, void *arg1, void *arg2) {
    s16 colorR;
    s16 colorG;
    s16 colorB;
    s32 weight;
    s32 temp_s1;
    s32 originY;
    s32 originX;
    s32 term;
    s32 var_a0;
    s32 tintSum;
    s32 baseScale;
    void *obj;

    baseScale = 0x1000;
    tintSum = 0;
    obj = activeNodeList;
    originX = M2C_FIELD(arg0, s16 *, 0) + M2C_FIELD(arg2, s16 *, 0);
    originY = M2C_FIELD(arg0, s16 *, 2) + M2C_FIELD(arg2, s16 *, 2);
    while (obj != NULL) {
        term = vec2LengthSquared(M2C_FIELD(obj, s16 *, 4) - originX, M2C_FIELD(obj, s16 *, 6) - originY);
        weight = M2C_FIELD(obj, s32 *, 0x10);
        if (term == 0) {
            term = 0x64;
        } else {
            term = (s32) (weight * 0x4650) / term;
        }
        if (weight < term) {
            term = weight;
        }
        obj = M2C_FIELD(obj, s32 **, 0);
        tintSum += term;
    }
    if (tintSum >= 0x79) {
        tintSum = 0x78;
    }
    tintSum = tintSum - 0x80;
    tintSum = tintSum + (baseScale >> 5);
    colorR = tintSum + M2C_FIELD(arg1, u8 *, 4);
    if (colorR >= 0x100) {
        M2C_FIELD(arg1, u8 *, 8) = 0xFF;
    } else {
        M2C_FIELD(arg1, s8 *, 8) = (s8) colorR;
    }
    colorG = tintSum + M2C_FIELD(arg1, u8 *, 5);
    if (colorG >= 0x100) {
        M2C_FIELD(arg1, u8 *, 9) = 0xFF;
    } else {
        M2C_FIELD(arg1, s8 *, 9) = (s8) colorG;
    }
    colorB = tintSum + M2C_FIELD(arg1, u8 *, 6);
    if (colorB >= 0x100) {
        M2C_FIELD(arg1, u8 *, 0xA) = 0xFF;
    } else {
        M2C_FIELD(arg1, s8 *, 0xA) = (s8) colorB;
    }
}

