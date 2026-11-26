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

void *__rmonGetTCB(s32);                            /* extern */
M2C_UNK func_800831A8(M2C_UNK *, M2C_UNK, M2C_UNK, void *); /* extern */

typedef struct { unsigned char pad[12]; int value; } __repair_field_C;
s32 __rmonSetGRegisters(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_v0;
    void *temp_v0;
    void *var_a1;
    void *var_a1_2;
    void *var_a3;
    void *var_a3_2;

    var_v0 = -2;
    if (M2C_FIELD(arg0, s8 *, 9) != 0) {
        return var_v0;
    }
    temp_v0 = __rmonGetTCB(((__repair_field_C *)arg0)->value);
    /*__repair_loop_weight*/{ var_a2 = 1; }
    if (temp_v0 == NULL) {
        return -2;
    }
    var_a1 = temp_v0 + 0x20;
    { var_a3 = arg0 + 4; }
    __repair_rows: {
        temp_a0 = M2C_FIELD(var_a3, s32 *, 0x10);
        do { { var_a3 += 4; } } while (0);
        { var_a2 += 1; }
        M2C_FIELD(var_a1, s32 *, 0) = (s32) (temp_a0 >> 0x1F);
        M2C_FIELD(var_a1, s32 *, 4) = temp_a0;
        { var_a1 += 8; }
    }
if (var_a2 < 0x1A) goto __repair_rows;
    do { do { { var_a2_2 = 0x1C; } } while (0); } while (0);
    var_a1_2 = temp_v0 + 0xE8;
    { var_a3_2 = arg0 + 0x70; }
    do {
        temp_a0 = M2C_FIELD(var_a3_2, s32 *, 0x10);
        do { do { do { { var_a3_2 += 4; } } while (0); } while (0); } while (0);
        do { do { { var_a2_2 += 1; } } while (0); } while (0);
        M2C_FIELD(var_a1_2, s32 *, 0) = (s32) (temp_a0 >> 0x1F);
        M2C_FIELD(var_a1_2, s32 *, 4) = temp_a0;
        { var_a1_2 += 8; }
    } while (var_a2_2 < 0x22);
    M2C_FIELD(temp_v0, s32 *, 0x120) = (s32) M2C_FIELD(arg0, s32 *, 0x98);
    M2C_FIELD(temp_v0, s32 *, 0x11C) = (s32) M2C_FIELD(arg0, s32 *, 0x9C);
    M2C_FIELD(temp_v0, s32 *, 0x118) = (s32) M2C_FIELD(arg0, s32 *, 0xA0);
    sp1C = ((__repair_field_C *)arg0)->value;
    sp16 = 0;
    sp14 = M2C_FIELD(arg0, u8 *, 4);
    do { do { { func_800831A8(&sp10, 0x10, 1, var_a3_2); } } while (0); } while (0);
    { var_v0 = 0; }
    /* Duplicate return node #8. Try simplifying control flow for better match */
    return var_v0;
}
