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

s32 __rmonGetBranchTarget(M2C_UNK, s32, void *);    /* extern */
M2C_UNK osInvalICache(s32, M2C_UNK);                /* extern */
M2C_UNK osWritebackDCache(s32, M2C_UNK);            /* extern */
extern s32 D_800C72C0;
extern s32 D_800C72C4;
extern void *D_800C7340;
extern s32 D_800C7344;

s32 __rmonSetSingleStep(s32 arg0, void *arg1) {
    s32 var_a0;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_a0;
    u32 temp_v1;
    u32 var_v0_3;
    void *temp_s1;
    s32 temp;
    s32 temp2;

    var_a0 = __rmonGetBranchTarget(0, arg0, arg1);
    temp = var_a0 & 3;
    if (temp) {
        var_s0 = (s32) (arg1 + 4);
        D_800C72C4 = M2C_FIELD(arg1, s32 *, 4);
        var_a0 = var_s0;
        M2C_FIELD(arg1, s32 *, 4) = 0x40D;
        goto block_16;
    }
    var_v0 = 0;
    if (var_s0 == arg1) {
        return var_v0;
    }
    temp_a0 = M2C_FIELD(arg1, u32 *, 0);
    temp_v1 = temp_a0 >> 0x1A;
    switch (temp_v1) {
        case 0:
            if ((!((temp_a0 >> 5) & 0x7FFF) && (var_v0_3 = temp_a0 >> 0x10, ((temp_a0 & 0x3F) == 8))) || ((var_v0_2 = 0, (((var_v0_3 = temp_a0 >> 0x10) & 0x1F) == 0)) && (var_v0_2 = 0, ((temp_a0 & 0x7FF) == 9)))) {
                var_v0_2 = 1;
            }
            break;
        case 2:
        case 3:
            var_v0_2 = 0;
            var_v0_2 = 1;
            break;
        default:
            var_v0_2 = 0;
            break;
    }
    temp_s1 = arg1 + 8;
    if ((var_v0_2 != 0) || (var_s0 == temp_s1)) {
        temp2 = *(s32 *)var_s0;
        var_a0 = var_s0;
        D_800C72C4 = temp2;
        *(s32 *)var_s0 = 0x40D;
block_16:
        osWritebackDCache(var_a0, 4);
        osInvalICache(var_s0, 4);
        D_800C72C0 = var_s0;
        return 1;
    }
    D_800C72C4 = *(s32 *)var_s0;
    *(s32 *)var_s0 = 0x40D;
    osWritebackDCache(var_s0, 4);
    osInvalICache(var_s0, 4);
    D_800C72C0 = var_s0;
    if (temp_s1 != NULL) {
        D_800C7344 = M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(arg1, s32 *, 8) = 0x40D;
        osWritebackDCache((s32) temp_s1, 4);
        osInvalICache((s32) temp_s1, 4);
        D_800C7340 = temp_s1;
    }
    var_v0 = 1;
    /* Duplicate return node #20. Try simplifying control flow for better match */
    return var_v0;
}
