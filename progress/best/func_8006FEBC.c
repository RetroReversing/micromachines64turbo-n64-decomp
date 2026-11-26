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

s32 func_8002FCDC();
s32 func_800494A0();
s32 func_80049530();
s32 func_80049630();
s32 func_800689B0();
extern s32 D_80093274;
extern char D_802081A8[];
extern char D_802081E4[];
extern char D_802081E6[];
extern char D_8020827C[];
extern char D_80208280[];

void func_8006FEBC(void *arg0) {
int __repair_literal;

    s32 temp_a0;
    s32 temp_a0_2;
    
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;

  int late_zero;
    var_s1 = 0;
    late_zero = 0;
    if (D_80093274 > late_zero) {
        var_v0 = 0 * 4;
        do {
            var_v0_2 = (((var_v0 + var_s1) * 8) - var_s1); temp_a0 = var_v0_2 * 0x10;
            if ((temp_a0 + D_802081A8) != arg0) {
                { do { temp_s4 = M2C_FIELD(arg0, s32 *, 0xD4) - *(s32 *)(D_8020827C + temp_a0); } while (0); }
                temp_s2 = M2C_FIELD(arg0, s32 *, 0xD8) - *(s32 *)(D_80208280 + temp_a0);
                temp_s0 = func_800689B0(temp_s4, temp_s2) / 600;
                if (temp_s0 == 0) {
                    var_s0 = 0x3E8;
                } else {
                    temp_a0_2 = (s32) (M2C_FIELD(arg0, s16 *, 0x258) * 0x64) / temp_s0;
                }
                if (temp_a0_2 >= 0x3E9) {
                    var_s0 = 0x3E8;
                }
                { { do { temp_v0 = func_80049630(temp_s4, temp_s2); } while (0); } }
                temp_a0_2 = var_s1 * 0x270;
__repair_literal = 8;

                var_v1 = var_s0 * (func_80049530(temp_v0) * __repair_literal);
                *(u16 *)(D_802081E4 + temp_a0_2) = *(u16 *)(D_802081E4 + temp_a0_2) - (var_v1 / 0x1000);
                var_v1 = var_s1 * 0x270;
                var_v0_2 = var_s0 * (func_800494A0(temp_v0) * 8);
                *(u16 *)(D_802081E6 + var_v1) = *(u16 *)(D_802081E6 + var_v1) - (var_v0_2 / 0x1000);
            }
            var_s1 += 1;
            var_v0 = var_s1 * 4;
        } while ((var_v0_2 = var_s1) < D_80093274);
    }
    M2C_FIELD(arg0, s16 *, 0x260) = (s16) ((M2C_FIELD(arg0, s16 *, 0x258) * 4) / 10);
    M2C_FIELD(arg0, s16 *, 0x25E) = (s16) (M2C_FIELD(arg0, s16 *, 0x258) * 2);
    func_8002FCDC(0x27, 0, 0x80, arg0 + 0xD4);
    M2C_FIELD(arg0, s16 *, 0x268) = 0;
}
