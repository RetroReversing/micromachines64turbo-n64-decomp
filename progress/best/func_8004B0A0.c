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

extern M2C_UNK D_800B37E0;

void *func_8004B0A0(s32 arg0, s32 arg1, void *arg2) {
char *__repair_addr;

    s32 temp_t2;
    s32 var_a3;
    s32 var_t0;
    s32 var_t3;
    s32 var_v0;
    s32 var_v0_2;
    u16 *temp_t1;
    void *temp_t4;

    /*__repair_loop_weight*/do { var_t3 = 0; } while (0);
    do {
        do { do { do { var_t0 = 0; } while (0); } while (0); } while (0);
        temp_t4 = (void *)((char *)((void *)((var_t3 * 6))) + (s32)(&D_800B37E0));
        var_v0 = 0 * 2;
loop_2:
        *(s32 *)(var_v0 + temp_t4) = 0;
        do { var_a3 = 0; } while (0);
        do { temp_t2 = var_t0 * 2; } while (0);
        do { do { temp_t1 = temp_t2 + temp_t4; } while (0); } while (0);
        var_v0_2 = 0 * 2;
__repair_addr = (char *)(var_v0_2 + ((var_t3 * 6) + arg0));

loop_3:
        *temp_t1 += (s32) (*(s32 *)(__repair_addr) * *(s32 *)(temp_t2 + (((var_v0_2 + var_a3) * 2) + arg1))) >> 0xC;
        do { var_a3 += 1; } while (0);
        var_v0_2 = var_a3 * 2;
        do { if (var_a3 < 3) {
            goto loop_3;
        } } while (0);
        do { do { do { var_t0 += 1; } while (0); } while (0); } while (0);
        var_v0 = var_t0 * 2;
        if (var_t0 < 3) {
            goto loop_2;
        }
        do { var_t3 += 1; } while (0);
    } while (var_t3 < 3);
    M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(&D_800B37E0, s32 *, 0);
    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(&D_800B37E0, s32 *, 4);
    M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(&D_800B37E0, s32 *, 8);
    M2C_FIELD(arg2, s32 *, 0xC) = (s32) M2C_FIELD(&D_800B37E0, s32 *, 0xC);
    M2C_FIELD(arg2, s32 *, 0x10) = (s32) M2C_FIELD(&D_800B37E0, s32 *, 0x10);
    M2C_FIELD(arg2, s32 *, 0x14) = (s32) M2C_FIELD(&D_800B37E0, s32 *, 0x14);
    M2C_FIELD(arg2, s32 *, 0x18) = (s32) M2C_FIELD(&D_800B37E0, s32 *, 0x18);
    M2C_FIELD(arg2, s32 *, 0x1C) = (s32) M2C_FIELD(&D_800B37E0, s32 *, 0x1C);
    return arg2;
}
