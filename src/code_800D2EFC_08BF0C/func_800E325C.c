#include "common.h"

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

extern s32 D_80093278;
extern s32 D_801DD93C;
extern s16 D_801DE204;

int func_800E325C(void *arg0, s32 arg1) {
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_a0;
    int temp;

    switch (D_80093278 - 2) {
    case 0:
        var_v0 = 0;
        if ((*(s32 *)((s8 *)arg0 + 0x30)) != 0x18) {
            temp_a0 = (*(s32 **)((s8 *)arg0 + 0x44));
            do { if (temp_a0 == &D_801DD93C) {
  s16 *temp2;
                temp2 = (s16 *)((s8 *)temp_a0 + 4);
                return (*temp2) - 0xA;
            } } while (0);
        default:

            var_v0 = arg1;
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_v0;
        }
        return var_v0;
    case 11:
        var_v0_2 = arg1;
        if ((u32) ((*(s32 *)((s8 *)arg0 + 0x30)) - 0x18) < 3U) {
            return D_801DE204;
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_v0_2;
    case 12:
        temp_v0 = (*(s32 *)((s8 *)arg0 + 0x30));
        temp = (temp_v0 == 0x29) | (temp_v0 == 0x31);
        if (temp != 0) {
            { unsigned long long phantom_wide = arg1; }
            return -0x108;
        }
        {

return (arg1);
}
    case 29:
    case 30:
    case 31:
    case 33:
        temp_v0 = (*(s32 *)((s8 *)arg0 + 0x30));
        var_v0_3 = arg1;
        if (((temp_v0 == 0x1D) | (temp_v0 == 0x28)) != 0) {
            return (*(s16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x44)) + 4));
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_v0_3;
    case 60:
        if (((*(s32 *)((s8 *)arg0 + 0x30))) == 2) {
            return 0;
        }
            var_v0_4 = arg1;
            if (((*(s32 *)((s8 *)arg0 + 0x30))) == 5) {
                { long long phantom_wide2 = arg1; }
                return 0x64;
            }
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_v0_4;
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
    return arg1;
}
