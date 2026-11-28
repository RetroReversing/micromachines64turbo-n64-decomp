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

s32 func_800E8C88();
extern void *D_80096A0C;
extern char D_80100A48[];
extern char D_80100A8C[];

void func_800E8FD4(void) {
    char *__base_D_80100A48;
    volatile u64 scratch;
    s32 var_s0;
    u8 temp_a1;
    u8 temp_v1;
    u8 var_s1;
  u8 key;
    void *temp_s2;

    temp_s2 = (M2C_FIELD(D_80096A0C, u8 *, 0x2953) * 0x510) + 0xA8 + D_80096A0C;
    var_s0 = (u8)(M2C_FIELD(D_80096A0C, u8 *, 0x2950));
    temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
    if ((temp_v1 == 4) || (temp_v1 == 6)) {
        var_s1 = *(D_80100A8C + var_s0);
    } else {
        __base_D_80100A48 = D_80100A48;
        var_s1 = *(__base_D_80100A48 + var_s0);
    }
    if (var_s1 != 0) {
        s32 var_s0_a1;
        var_s0_a1 = 0;
        __repair_rows: {
            func_800E8C88(temp_s2, M2C_FIELD(D_80096A0C, u8 *, 0x2950), var_s0_a1, 3);
            var_s0_a1 += 1;
        }
if (var_s0_a1 < (s32) (key = var_s1)) goto __repair_rows;
    }
}
