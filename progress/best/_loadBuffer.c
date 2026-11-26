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

s32 osVirtualToPhysical();           /* extern */

void *_loadBuffer(void *arg0, u32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_v1;
    u32 temp_a1;
    u32 temp_s1;
    u32 temp_v0;
    u32 var_a0;
    void *temp_s5;
    void *temp_s5_2;
    void *temp_s5_3;
    void *temp_s5_4;
    void *__fence_temp_s5_2;
    void *var_s0;

    var_a0 = arg1;
    do { temp_v0 = (*(u32 *)((s8 *)arg0 + 0x14)); } while (0);
    temp_a1 = (*(s32 *)((s8 *)arg0 + 0x1C)); temp_v1 = temp_a1 * 2;
    temp_a1 = temp_v0; temp_a1 += temp_v1;
    if (var_a0 < temp_v0) {
        var_a0 += temp_v1;
    }
    temp_a3 = arg3 * 2;
    temp_s1 = var_a0 + temp_a3;
    if (temp_a1 < temp_s1) {
        temp_s5 = arg4 + 8;
        temp_s5_2 = temp_s5 + 8;
        temp_s0 = ((s32) (temp_a1 - var_a0) >> 1) * 2;
        (*(s32 *)((s8 *)arg4 + 0)) = (s32) ((arg2 & 0xFFFF) | 0x08000000);
        (*(s32 *)((s8 *)arg4 + 4)) = (s32) (temp_s0 & 0xFFFF);
        (*(s32 *)((s8 *)arg4 + 8)) = 0x04000000;
        do { (*(s32 *)((s8 *)temp_s5 + 4)) = osVirtualToPhysical(var_a0);
        (*(s32 *)((s8 *)temp_s5 + 8)) = (s32) (((arg2 + temp_s0) & 0xFFFF) | 0x08000000); } while (0);
        var_s0 = temp_s5_3;
        (*(s32 *)((s8 *)temp_s5_2 + 4)) = (s32) ((((s32) (temp_s1 - temp_a1) >> 1) * 2) & 0xFFFF);
        (*(s32 *)((s8 *)temp_s5_2 + 8)) = 0x04000000;
        var_a0 = (*(u32 *)((s8 *)arg0 + 0x14));
        temp_s5_3 += 8;
    } else {
        temp_s5_4 = arg4 + 8;
        var_s0 = temp_s5_4;
        temp_s5_3 = temp_s5_4 + 8;
        (*(s32 *)((s8 *)arg4 + 0)) = (s32) ((arg2 & 0xFFFF) | 0x08000000);
        (*(s32 *)((s8 *)arg4 + 4)) = (s32) (temp_a3 & 0xFFFF);
        (*(s32 *)((s8 *)arg4 + 8)) = 0x04000000;
    }
    (*(s32 *)((s8 *)var_s0 + 4)) = osVirtualToPhysical(var_a0);
    (*(s32 *)((s8 *)temp_s5_3 + 0)) = 0x08000000;
    do { (*(s32 *)((s8 *)temp_s5_3 + 4)) = (s32) ((arg3 * 2) & 0xFFFF); } while (0);
    return temp_s5_3 + 8;
}
