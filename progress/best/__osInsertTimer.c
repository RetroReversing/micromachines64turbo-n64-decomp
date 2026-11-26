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

s32 __osDisableInt();                               /* extern */
s32 __osRestoreInt(s32);                        /* extern */
extern s32 **D_8009A630;

u32 __osInsertTimer(s32 *arg0) {
    s32 *var_a2;
    s32 temp_a1;
    s32 temp_a3;
    u32 temp_v0;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_s0;
    u32 var_s1;

    do {
    var_a2 = *D_8009A630;
    do { var_s0 = (*(u32 *)((s8 *)arg0 + 0x10)); } while (0);
    do { var_s1 = (*(u32 *)((s8 *)arg0 + 0x14)); } while (0);
    } while (0);
    temp_a3 = __osDisableInt();
    if (var_a2 != D_8009A630) {
loop_3:
        temp_v1 = (*(u32 *)((s8 *)var_a2 + 0x10));
        if ((temp_v1 < var_s0) || ((var_s0 == temp_v1) && ((u32) (*(u32 *)((s8 *)var_a2 + 0x14)) < var_s1))) {
            temp_v0 = (*(volatile u32 *)((s8 *)var_a2 + 0x10));
            temp_v1_2 = (*(volatile u32 *)((s8 *)var_a2 + 0x14));
            temp_a1 = var_s1 < temp_v1_2;
            var_a2 = (*(s32 **)((s8 *)var_a2 + 0));
            var_s0 = (var_s0 - temp_v0) - temp_a1;
            var_s1 -= temp_v1_2;
            if (var_a2 != D_8009A630) {
                goto loop_3;
            }
        }
    }
    (*(volatile u32 *)((s8 *)arg0 + 0x10)) = var_s0;
    (*(volatile u32 *)((s8 *)arg0 + 0x14)) = var_s1;
    if (var_a2 != D_8009A630) {
        (*(s32 *)((s8 *)var_a2 + 0x10)) = (s32) (((*(s32 *)((s8 *)var_a2 + 0x10)) - var_s0) - (((*(u32 *)((s8 *)var_a2 + 0x14))) < var_s1));
        (*(u32 *)((s8 *)var_a2 + 0x14)) = (u32) (((*(u32 *)((s8 *)var_a2 + 0x14))) - var_s1);
    }
    (*(s32 **)((s8 *)arg0 + 0)) = var_a2;
    (*(s32 **)((s8 *)arg0 + 4)) = (s32 *) (*(s32 **)((s8 *)var_a2 + 4));
    *(*(s32 **)((s8 *)var_a2 + 4)) = arg0;
    (*(s32 **)((s8 *)var_a2 + 4)) = arg0;
    __osRestoreInt(temp_a3);
    return var_s0;
}
