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

s32 osVirtualToPhysical();                /* extern */

void *_saveBuffer(void *arg0, u32 arg1, s32 arg2, s32 arg3, void *arg4) {
    
    s32 temp_s1;
    s32 temp_v1;
    s32 temp_v1_b1;
    u32 temp_a1;
    u32 temp_v0;
    u32 var_a0;
    void *temp_s5;
    void *temp_s5_2;
    void *temp_s5_3;
    void *temp_s5_4;
    void *temp_s5_5;
    void *var_s5;
    u32 temp;

    {
    var_a0 = arg1;
    temp_v0 = M2C_FIELD(arg0, u32 *, 0x14);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x1C) * 2;
    do { temp = temp_v0 + temp_v1; temp_a1 = temp; } while (0);
    }
    if (var_a0 < temp_v0) {
        var_a0 += temp_v1;
    }
    temp_v1_b1 = arg3 * 2;
    temp = var_a0 + temp_v1_b1;
    if (temp_a1 < temp) {
        temp_s5 = arg4 + 8;
        temp_s5_2 = temp_s5 + 8;
        temp_s1 = ((s32) (temp_a1 - var_a0) >> 1) * 2;
        M2C_FIELD(arg4, s32 *, 0) = 0x08000000;
        M2C_FIELD(arg4, s32 *, 4) = (s32) ((arg2 << 0x10) | (temp_s1 & 0xFFFF));
        M2C_FIELD(arg4, s32 *, 8) = 0x06000000;
        temp_s5_3 = temp_s5_2 + 8;
        M2C_FIELD(temp_s5, s32 *, 4) = osVirtualToPhysical(var_a0);
        M2C_FIELD(temp_s5, s32 *, 8) = 0x08000000;
        M2C_FIELD(temp_s5_2, s32 *, 8) = 0x06000000;
        M2C_FIELD(temp_s5_2, s32 *, 4) = (s32) (((arg2 + temp_s1) << 0x10) | ((((s32) (temp - temp_a1) >> 1) * 2) & 0xFFFF));
        temp_s5_4 = temp_s5_3 + 8;
        var_s5 = temp_s5_4 + 8;
        M2C_FIELD(temp_s5_3, s32 *, 4) = osVirtualToPhysical(M2C_FIELD(arg0, u32 *, 0x14));
        M2C_FIELD(temp_s5_3, s32 *, 8) = 0x08000000;
        M2C_FIELD(temp_s5_4, s32 *, 4) = (s32) (temp_v1_b1 & 0xFFFF);
    } else {
        temp_s5_5 = arg4 + 8;
        var_s5 = temp_s5_5 + 8;
        M2C_FIELD(arg4, s32 *, 0) = 0x08000000;
        M2C_FIELD(arg4, s32 *, 4) = (s32) ((arg2 << 0x10) | (temp_v1_b1 & 0xFFFF));
        M2C_FIELD(arg4, s32 *, 8) = 0x06000000;
        M2C_FIELD(temp_s5_5, s32 *, 4) = osVirtualToPhysical(var_a0);
    }
    return var_s5;
}
