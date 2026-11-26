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

s32 __rmonGetRegisterContents(s32, M2C_UNK, s32);   /* extern */
u32 __rmonReadWordAt(u32 *);                        /* extern */

s32 __rmonGetBranchTarget(s32 arg0, M2C_UNK arg1, u32 *arg2) {
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v0_1;
    s32 var_v0_2_;
    s32 var_v0_2;
    u32 temp_v1;
    u32 var_a2;

    if (arg0 == 1) {
        var_a2 = __rmonReadWordAt(arg2);
    } else {
        var_a2 = *arg2;
    }
    temp_v1 = var_a2 >> 0x1A;
    switch (temp_v1) {
    case 0:
        if ((!(((s32) var_a2 >> 5) & 0x7FFF) && (var_v0_2 = (s32) var_a2 >> 0x10, ((var_a2 & 0x3F) == 8))) || (!((var_v0_2 = (s32) var_a2 >> 0x10) & 0x1F) && ((var_a2 & 0x7FF) == 9))) {
            return __rmonGetRegisterContents(arg0, arg1, ((s32) var_a2 >> 0x15) & 0x1F);
        }
        return -1;
    case 1:
        temp_v1_2 = ((s32) var_a2 >> 0x10) & 0x1F;
        if (temp_v1_2 >= 0) {
            var_v0 = var_a2 << 0x10;
            if (temp_v1_2 >= 4) {
                if ((temp_v1_2 < 0x14)) {
                    if ((temp_v1_2 >= 0x10)) {
                        var_v0 = var_a2 << 0x10;
                        {
    return (s32) (arg2 + (var_v0 >> 0xE) + 4);
    }
                    }
                }
                goto block_23;
            }

            return (s32) (arg2 + (var_v0 >> 0xE) + 4);
        }
    default:
block_23:
        /* Duplicate return node #24. Try simplifying control flow for better match */
        return -1;
    case 2:
    case 3:
        return ((u32) (var_a2 << 6) >> 4) | (((s32) (arg2 + 4) >> 0x1C) << 0x1C);
    case 6:
    case 7:
    case 22:
    case 23:
        if (!(((s32) var_a2 >> 0x10) & 0x1F)) {
            var_v0_1 = var_a2 << 0x10;
            {
return (s32) (arg2 + (var_v0_1 >> 0xE) + 4);
}
        }
        goto block_23;
    case 16:
    case 17:
    case 18:
    case 19:
        if ((((s32) var_a2 >> 0x15) & 0x1F) == 8) {
            if (((var_v0 = ((s32) var_a2 >> 0x10) & 0x1F) < 4) && (var_v0 >= 0)) {
            case 4:
            case 5:
            case 20:
            case 21:
                var_v0_2_ = var_a2 << 0x10;
                {
return (s32) (arg2 + (var_v0_2_ >> 0xE) + 4);
}
            }
            goto block_23;
        }
        /* Duplicate return node #24. Try simplifying control flow for better match */
        return -1;
    }
}
