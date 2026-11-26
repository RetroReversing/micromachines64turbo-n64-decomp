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

s32 func_8006077C();
extern s32 D_80093274;
extern u16 D_80093276;
extern s32 D_800B2CE8;
extern char D_800BD390[];
extern char D_802081A8[];

void func_8003F5CC(void) {
    char *__base_D_802081A8;
int __repair_literal;

    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    void *temp_s2;
    s32 temp;

    temp_v1 = D_80093274;
    var_s1 = 0;
    if (var_s1 < D_80093274) {
        do { do { var_v0 = 0 * 4; } while (0); } while (0);
        loop_goto_1:
        {
            __base_D_802081A8 = D_802081A8;
            temp = (((var_v0 + var_s1) * 8) - var_s1) * 0x10;
            temp_s2 = temp + __base_D_802081A8;
            if (M2C_FIELD(temp_s2, u8 *, 0x130) == 0) {
                var_s0 = 0;
__repair_literal = 0;

                if (temp_v1 > __repair_literal) {
                    do {
                        if (*(D_800BD390 + var_s0) == var_s1) {
                            M2C_FIELD(temp_s2, s8 *, 0xF0) = 1;
                            D_800B2CE8 += 1;
                            M2C_FIELD(temp_s2, u8 *, 0x130) = 1U;
                            M2C_FIELD(temp_s2, s16 *, 0x248) = (s16) (D_80093276 - var_s0);
                            func_8006077C(1);
                        }
                        var_s0 += 1;
                    } while (var_s0 < D_80093274);
                }
            }
            var_s1 += 1;
            do { do { do { do { var_v0 = var_s1 * 4; } while (0); } while (0); } while (0); } while (0);
        }
        if (var_s1 < D_80093274)
        {
            goto loop_goto_1;
        }
    }
}
