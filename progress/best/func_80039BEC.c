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

M2C_UNK func_80028C44(s32, u8 *, M2C_UNK);          /* extern */
s32 func_80039D2C(u8);                              /* extern */
extern s32 D_800B2824;

s32 func_80039BEC(u8 arg0) {
    char sp10[0x10];
    u8 sp20;
    
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    u8 *var_v0;
    u8 *var_v1;
    u8 *var_v1_1;

    sp20 = arg0;
    var_s2 = 0;
    var_s0 = 1;
    var_s1 = 0;
    var_s4 = 0;
    if (sp20 == 0x2D) {
        func_80028C44(D_800B2824, &sp20, 1);
        var_s4 = 1;
    }
    var_v1 = &(sp10)[var_s1];
    do { {
        *var_v1 = sp20 - 0x30;
        var_s1 += 1;
        func_80028C44(D_800B2824, &sp20, 1);
        var_s0 *= 0xA;
        var_v1_1 = &(sp10)[var_s1];
    }
} while (func_80039D2C(sp20) & 0xFF);
    var_s0_2 = var_s0 / 10;
    var_s0 = 0;
    if (var_s0 < var_s1) {
        var_v0 = sp10;
        do {
            var_s2 += var_s0_2 * *var_v0;
            var_s0_2 /= 0xA;
            var_s0 += 1;
            var_v0 = &(sp10)[var_s0];
        } while (var_s0 < var_s1);
    }
    if (var_s4 & 0xFF) {
        var_s2 = -var_s2;
    }
    return var_s2;
}
