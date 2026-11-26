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

s32 func_800E8A18();
s32 func_800FFC30_code_800F784C();
extern void *D_80096A0C;
extern char D_80100A50[];
extern char D_80100A94[];

s32 func_800E8A8C(void) {
    s32 temp_a0;
    s32 var_v0;
    s32 temp_v1;
    s32 temp;
    s32 temp2;

    if ((*(u8 *)((s8 *)D_80096A0C + 0x2950)) == 6) {
        return func_800FFC30_code_800F784C((*(u8 *)((s8 *)(D_80096A0C + (*(u8 *)((s8 *)D_80096A0C + 0x2951))) + 0x2954)));
    }
    do { do { do { temp_a0 = func_800E8A18((*(u8 *)((s8 *)D_80096A0C + 0x2950)), (*(u8 *)((s8 *)D_80096A0C + 0x2951))); } while (0); } while (0); } while (0);
    (void)&temp_v1;
    temp_v1 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
    if (temp_v1 != 4) {
        temp = (s32) temp_v1;
        if (temp < 5) {
            var_v0 = 1;
            temp2 = (s32) ((*(u8 *)((s8 *)D_80096A0C + 0x70)));
            if ((temp2 < 3) && ((s32) temp_v1 >= 0)) {
                var_v0 = func_800FFC30_code_800F784C(*(D_80100A50 + (temp_a0 & 0xFF)));
            }
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return var_v0;
        }
        var_v0 = 1;
        if (temp_v1 == 6) {
            goto block_8;
        }
        return var_v0;
    }
block_8:
    return func_800FFC30_code_800F784C(*(D_80100A94 + (temp_a0 & 0xFF)));
}
