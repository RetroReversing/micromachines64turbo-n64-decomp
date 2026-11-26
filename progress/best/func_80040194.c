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

s32 func_800494A0();
s32 func_80049530();
s32 func_80049630();
s32 func_800689B0();
extern s32 D_80093274;
extern char D_802081E4[];
extern char D_802081E6[];
extern char D_8020827C[];
extern char D_80208280[];
extern char D_802082D6[];
extern char D_802082D7[];

void func_80040194(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_ret;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;

    var_s1 = 0;
    if (D_80093274 > 0) {
        var_v0 = 0 * 4;
        do {
            temp_a0 = (((var_v0 + var_s1) * 8) - var_s1) * 0x10;
            if ((*(D_802082D6 + temp_a0) == 0) && (*(D_802082D7 + temp_a0) == 0)) {
                temp_s3 = M2C_FIELD(arg0, s32 *, 0) - *(D_8020827C + temp_a0);
                temp_s2 = M2C_FIELD(arg0, s32 *, 4) - *(D_80208280 + temp_a0);
                temp_ret = func_800689B0(temp_s3, temp_s2);
                temp_s0 = temp_ret / 600;
                if (temp_s0 == 0) {
                    var_s0 = 0x3E8;
                } else {
                    var_s0 = 0xFA0 / temp_s0;
                }
                if (var_s0 >= 0x191) {
                    var_s0 = 0x190;
                }
                temp_v0 = func_80049630(temp_s3, temp_s2, MULT_HI(temp_ret, 0x1B4E81B5));
                temp_a0_2 = var_s1 * 0x270;
                var_v1 = var_s0 * (func_80049530(temp_v0) * 8);
                if (var_v1 < 0) {
                    var_v1 += 0xFFF;
                }
                *(D_802081E4 + temp_a0_2) = *(D_802081E4 + temp_a0_2) - (var_v1 >> 0xC);
                temp_a0_3 = var_s1 * 0x270;
                var_v0_2 = var_s0 * (func_800494A0(temp_v0, temp_a0_2) * 8);
                if (var_v0_2 < 0) {
                    var_v0_2 += 0xFFF;
                }
                *(D_802081E6 + temp_a0_3) = *(D_802081E6 + temp_a0_3) - (var_v0_2 >> 0xC);
            }
            var_s1 += 1;
            var_v0 = var_s1 * 4;
        } while (var_s1 < D_80093274);
    }
}
