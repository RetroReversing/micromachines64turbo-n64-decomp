static __inline__ int __repair_inline(s32 a, s32 b) { return a > b; }
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

M2C_UNK func_80028D08(M2C_UNK, s8 *, M2C_UNK);      /* extern */

void func_80039A34(s32 arg0, M2C_UNK arg1) {
    s8 sp10;
    s32 temp_lo;
    s32 temp_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;

    var_s2 = arg0;
    if (var_s2 < 0) {
        sp10 = 0x2D;
        func_80028D08(arg1, &sp10, 1);
        var_s2 = -var_s2;
    }
    var_s1 = 1;
    var_s4 = 1;
    if (var_s2 >= 0xA) {
        do { {
            var_s1 *= 0xA;
            var_s4 += 1;
        }
} while ((var_s2 / var_s1) >= 0xA);
    }
    var_s3 = 0;
    if (__repair_inline(var_s4, 0)) {
        do {
            temp_lo = var_s2 / var_s1;
            sp10 = temp_lo + 0x30;
            func_80028D08(arg1, &sp10, 1);
            temp_s0 = var_s1 * (temp_lo & 0xFF);
            var_s1 /= 0xA;
            var_s3 += 1;
            var_s2 -= temp_s0;
        } while (var_s3 < var_s4);
    }
}
