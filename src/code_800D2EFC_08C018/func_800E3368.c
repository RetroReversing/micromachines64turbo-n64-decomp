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

extern u8 gSoundTableMode;
extern f32 D_800CDB04;
extern f32 D_800CDB08;
extern f32 D_800CDB0C;
extern f32 D_800CDB10;
extern f32 D_800CDB14;

/* Returns a per-object depth bias for sorting, chosen by the current mode and the object's type field at +0x30. */ f32 func_800E3368(void *obj) {
    f32 bias;

    switch (gSoundTableMode) {
    case 1: {
        s32 objType = *(s32 *)((s8 *)obj + 0x30);
        s32 isTypeA = ((objType == 3) | (objType == 5));
        bias = D_800CDB04;
        if (isTypeA != 0) {
            bias = D_800CDB08;
        }
        return bias;
    }
    case 6: {
        s32 objTypeB = *(s32 *)((s8 *)obj + 0x30);
        bias = D_800CDB0C;
        if (objTypeB == 0x29) {
            bias = D_800CDB10;
        }
        return bias;
    }
    case 4: {
        s32 objTypeC = *(s32 *)((s8 *)obj + 0x30);
        if (((u32)(objTypeC - 0xA) >= 3U) && ((u32)(objTypeC - 0x16) >= 3U) &&
            (((objTypeC == 0x25) | (objTypeC == 0x27)) == 0) &&
            (((objTypeC == 0x1D) | (objTypeC == 0x36)) == 0) &&
            (objTypeC != 0x3C)) {
            bias = D_800CDB14;
            return bias;
        }
        return D_800CDB10;
    }
    default:
        bias = D_800CDB14;
        return bias;
    }
}

