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

s32 func_8004ADC0(s32, s32 *);              /* extern */
s32 func_800E2DA0(s32);                  /* extern */
extern f32 D_80122530;

void func_800E3080(s32 arg0) {
    s32 sp18;
    s32 sp10[4];
    char sp20[0x10];
    u8 sp30[0x10];
    u8 sp40[0x10];
    s32 temp_v1;
    s32 var_a0;
    s32 var_s0;
    s32 var_v0;

    func_8004ADC0(arg0 + 0x18, sp10);
    func_8004ADC0(arg0 + 0x20, sp20);
    func_8004ADC0(arg0 + 0x28, sp30);
    func_8004ADC0(arg0 + 0x30, sp40);
    var_s0 = sp18;
    var_v0 = 1 * 0x10;
    var_a0 = 1;
    for (;;)
    {
    if (1)
    {
        {
            temp_v1 = (*(s32 *)((s8 *)(sp10 + var_v0) + 8));
            if (var_s0 < temp_v1) {
                var_s0 = temp_v1;
            }
            var_a0 += 1;
            var_v0 = var_a0 * 0x10;
        }
        if (var_a0 >= 4) {
            goto loop_goto_end_1;
        }
        continue;
    }
    break;
    }
    loop_goto_end_1:;
    *(&D_80122530 + (func_800E2DA0(arg0) * 4)) = (f32) var_s0;
}
