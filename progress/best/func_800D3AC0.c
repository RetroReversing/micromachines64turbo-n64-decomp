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

s32 func_800CEA20();
extern s32 D_80093264;
extern s32 D_80093274;
extern u8 D_800B8584[];
extern char D_800B8590[];

void func_800D3AC0(void *arg0) {
    s16 temp_v0;
    s32 var_s0;
    s32 temp_a0;
    s32 var_v0;
    void *temp_v1;
    int temp;
    int temp2;

    if (M2C_FIELD(arg0, s16 *, 0x1C) == 0) {
        do { var_s0 = M2C_FIELD(arg0, s16 *, 0x1E); } while (0);
        do { temp = var_s0 * 2; } while (0);
        var_v0 = temp;
loop_4:
        if (*(D_800B8584 + ((var_v0 + var_s0) * 8)) == 0) {
            do { var_s0 += 1; } while (0);
            temp2 = var_s0 * 2;
            var_v0 = temp2;
            if (var_s0 == D_80093274) {
                func_800CEA20(arg0);
                return;
            }
            goto loop_4;
        }
         temp_a0 = var_s0 * 0x18; 
        temp_v1 = *(s32 *)(D_800B8590 + temp_a0);
        if (temp_v1 != NULL) {
            M2C_FIELD(temp_v1, s16 *, 0x34) = -0x2EE0;
            M2C_FIELD(M2C_FIELD(*(s32 *)(D_800B8590 + temp_a0), s32 **, 0x4C), s8 *, 0x19) = 1;
            do { var_s0 += 1; } while (0);
        }
        if ((var_s0 == D_80093274) || (D_80093264 != 1)) {
            func_800CEA20(arg0);
        }
        M2C_FIELD(arg0, s16 *, 0x1C) = 0;
        do { M2C_FIELD(arg0, s16 *, 0x1E) = var_s0; } while (0);
        goto block_13;
    }
block_13:
    temp_v0 = (u16) M2C_FIELD(arg0, s16 *, 0x1C) + 1;
    M2C_FIELD(arg0, s16 *, 0x1C) = temp_v0;
    if (temp_v0 == 0xA) {
        M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    }
}
