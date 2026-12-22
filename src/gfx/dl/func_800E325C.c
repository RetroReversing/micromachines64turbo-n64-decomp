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
extern s32 D_801DD93C;
extern s16 D_801DE204;

/* Returns the sort depth bias for a HUD object, chosen by the current race HUD page and the object's type. */ int func_800E325C(void *object, s32 defaultBias) {
    s32 bias;
    s32 bias2;
    s32 bias3;
    s32 bias4;
    s32 objType;
    s32 objType2;
    void *linkedPtr;
    int isSpecialType;

    switch (gRaceHudPage - 2) {
    case 0:
        bias = 0;
        if ((*(s32 *)((s8 *)object + 0x30)) != 0x18) {
            linkedPtr = (*(s32 **)((s8 *)object + 0x44));
            do { if (linkedPtr == &D_801DD93C) {
  s16 *temp2;
                temp2 = (s16 *)((s8 *)linkedPtr + 4);
                return (*temp2) - 0xA;
            } } while (0);
        default:

            bias = defaultBias;
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return bias;
        }
        return bias;
    case 11:
        bias2 = defaultBias;
        if ((u32) ((*(s32 *)((s8 *)object + 0x30)) - 0x18) < 3U) {
            return D_801DE204;
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return bias2;
    case 12:
        objType = (*(s32 *)((s8 *)object + 0x30));
        isSpecialType = (objType == 0x29) | (objType == 0x31);
        if (isSpecialType != 0) {
            { unsigned long long phantom_wide = defaultBias; }
            return -0x108;
        }
        {

return (defaultBias);
}
    case 29:
    case 30:
    case 31:
    case 33:
        objType = (*(s32 *)((s8 *)object + 0x30));
        bias3 = defaultBias;
        if (((objType == 0x1D) | (objType == 0x28)) != 0) {
            return (*(s16 *)((s8 *)(*(s32 **)((s8 *)object + 0x44)) + 4));
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return bias3;
    case 60:
        if (((*(s32 *)((s8 *)object + 0x30))) == 2) {
            return 0;
        }
            bias4 = defaultBias;
            if (((*(s32 *)((s8 *)object + 0x30))) == 5) {
                { long long phantom_wide2 = defaultBias; }
                return 0x64;
            }
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return bias4;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 32:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
    case 59:
        break;
    }
    return defaultBias;
}

