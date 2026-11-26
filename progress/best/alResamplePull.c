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

s32 osVirtualToPhysical();
extern f64 D_80027E70;

void *alResamplePull(void *arg0, u16 *arg1, s32 arg2, s32 arg3, void *arg4) {
    s16 sp18;
    f32 temp_ft0;
    f32 temp_fv1;
    s32 temp_fv0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *var_s1;

    var_s1 = arg4;
    sp18 = 0x140;
    loop_goto_1:
    {
 temp_a0 = (*(s32 **)((s8 *)arg0 + 0));
    if (arg2 != 0) {
        if ((*(s32 *)((s8 *)arg0 + 0x1C)) != 0) {
            temp_v0 = (*(void *(**)(void *, s16 *, s32, void *))((s8 *)temp_a0 + 4))(temp_a0, &sp18, arg2, var_s1);
            temp_a0_2 = temp_v0;
            var_s1 = (void *)(temp_v0); var_s1 = (void *)((char *)var_s1 + (s32)(8));
            (*(s32 *)((s8 *)temp_a0_2 + 0)) = (s32) ((sp18 & 0xFFFFFF) | 0x0A000000);
            (*(s32 *)((s8 *)temp_a0_2 + 4)) = (s32) ((*arg1 << 0x10) | ((arg2 * 2) & 0xFFFF));
        } else {
            if (D_80027E70 < (f64) (*(f32 *)((s8 *)arg0 + 0x18))) {
                (*(f32 *)((s8 *)arg0 + 0x18)) = 1.99996f;
            }
            temp_ft0 = (f32) (s32) ((*(f32 *)((s8 *)arg0 + 0x18)) * 32768.0f) / 32768.0f;
            temp_fv1 = (*(f32 *)((s8 *)arg0 + 0x20)) + (temp_ft0 * (f32) arg2);
            temp_fv0 = (s32) temp_fv1;
            (*(f32 *)((s8 *)arg0 + 0x18)) = temp_ft0;
            (*(f32 *)((s8 *)arg0 + 0x20)) = (f32) (temp_fv1 - (f32) temp_fv0);
            temp_v0_2 = (*(void *(**)(void *, s16 *, s32, void *))((s8 *)temp_a0 + 4))(temp_a0, &sp18, temp_fv0, var_s1);
            (*(s32 *)((s8 *)temp_v0_2 + 0)) = (s32) ((u16) sp18 | 0x08000000);
            (*(s32 *)((s8 *)temp_v0_2 + 4)) = (s32) ((*arg1 << 0x10) | ((arg2 * 2) & 0xFFFF));
            temp_s1 = temp_v0_2 + 8;
            (*(s32 *)((s8 *)temp_v0_2 + 8)) = (s32) ((((*(u8 *)((s8 *)arg0 + 0x27)) << 0x10) | 0x05000000) | ((s32) ((*(f32 *)((s8 *)arg0 + 0x18)) * 32768.0f) & 0xFFFF));
            var_s1 = temp_s1 + 8;
            { void *__fence_temp_s1; do { { void *__fence_temp_s1; do { __fence_temp_s1 = temp_s1; } while (0); __fence_temp_s1 = __fence_temp_s1; } } while (0); (*(s32 *)((s8 *)__fence_temp_s1 + 4)) = osVirtualToPhysical((*(s32 *)((s8 *)arg0 + 0x14))); }
            (*(s32 *)((s8 *)arg0 + 0x24)) = 0;
        }
    }
    }
    if (0)
    {
        goto loop_goto_1;
    }
    return var_s1;
}
