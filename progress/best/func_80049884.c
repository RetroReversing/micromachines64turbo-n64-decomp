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

s32 func_80049A6C();
s32 func_80049F40();
s32 func_8004A158();
extern void *D_800B3320;
extern void *D_800B332C;

void func_80049884(s32 arg0, s16 arg1, s32 arg2) {
    s16 var_s3;
    s16 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    void *temp_s0;
    void *temp_v0;
    void *temp_v1;
    void *var_s2;
    void *var_v1_2;
    s32 temp;

    func_80049A6C(arg0, arg1);
    var_s2 = NULL;
    var_s3 = 0;
    for (;;) {
        temp = arg2 + 0xC;
        if (M2C_FIELD(((var_s3 * 0x18) + temp), u8 *, 1) != 0)
        {
            if (M2C_FIELD(((var_s3 * 0x18) + temp), u8 *, 0) == 0)
            {
                temp_s0 = D_800B3320;
                D_800B3320 = M2C_FIELD(temp_s0, s32 **, 0x6C);
                M2C_FIELD(temp_s0, u16 *, 0) = 0x2710U;
                M2C_FIELD(temp_s0, u16 *, 2) = 0x2710U;
                M2C_FIELD(temp_s0, u16 *, 4) = -0x2710U;
                M2C_FIELD(temp_s0, u16 *, 6) = -0x2710U;
                func_80049F40(arg2, temp_s0, var_s3);
                func_8004A158(arg2, temp_s0, var_s3);
                var_v1 = 0;
do
{
                    temp_v0 = temp_s0 + (((var_v1 * 2) + var_v1) * 8);
                    M2C_FIELD(temp_v0, s8 *, 0xD) = 1;
                    M2C_FIELD(temp_v0, s8 *, 0xC) = 0;
                    M2C_FIELD(temp_v0, s16 *, 0x22) = 0;
                    var_v1 += 1;
                } while (var_v1 < 4);
                M2C_FIELD(temp_s0, s16 *, 8) = (s16) (M2C_FIELD(temp_s0, u16 *, 4) - M2C_FIELD(temp_s0, u16 *, 0));
                M2C_FIELD(temp_s0, s16 *, 0xA) = (s16) (M2C_FIELD(temp_s0, u16 *, 6) - M2C_FIELD(temp_s0, u16 *, 2));
                M2C_FIELD(temp_s0, s32 **, 0x6C) = var_s2;
                { void *__fence_temp_s0; do { do { __fence_temp_s0 = temp_s0; } while (0); } while (0); var_s2 = __fence_temp_s0; }
            }
            var_v0 = var_s3 + 1;
        }
        else
        {
          var_v0 = (var_s3 + 1);
        }
        var_s3 = var_v0;
if (!(var_v0 < 4)) {
if (var_s2 != NULL)
    {
        var_v1_2 = var_s2;
        if (M2C_FIELD(var_s2, s32 *, 0x6C) != 0)
        {
            do
            {
                var_v1_2 = M2C_FIELD(var_v1_2, s32 **, 0x6C);
            } while (M2C_FIELD(var_v1_2, s32 *, 0x6C) != 0);
        }
        M2C_FIELD(var_v1_2, s32 **, 0x6C) = (void *) D_800B332C;
        D_800B332C = var_s2;
    }
break;
}
}
}
