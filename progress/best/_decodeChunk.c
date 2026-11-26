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

void *_decodeChunk(void *arg0, void *arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5, s32 arg6) {
    s32 temp_s1;
    s32 temp_v0;
    s32 var_a3;
    void *temp_a0;
    void *temp_a1;
    void *temp_a2;
    void *temp_s0;
    void *temp_s0_2;
    void *var_s0;
    s32 temp;

    do { var_s0 = arg0; } while (0);
    if (arg3 > 0) {
        do { temp_v0 = (*(s32 (**)(s32, s32, s32))((s8 *)arg1 + 0x30))((*(s32 *)((s8 *)arg1 + 0x44)), arg3, (*(s32 *)((s8 *)arg1 + 0x34))); } while (0);
        do { var_a3 = temp_v0 & 7; } while (0);
        temp = arg3 + var_a3;
        temp_s1 = temp;
        temp_a1 = var_s0;
        temp_s0_2 = var_s0 + 8;
        temp_a2 = temp_s0_2;
        var_s0 = (void *)(temp_s0_2); var_s0 = (void *)((char *)var_s0 + (s32)(8));
        (*(s32 *)((s8 *)temp_a1 + 0)) = (s32) ((arg5 & 0xFFFF) | 0x08000000);
        loop_goto_1:
        {
 (*(s32 *)((s8 *)temp_a1 + 4)) = (s32) (((arg3 + var_a3) - (((arg3 + var_a3) & 7) - 8)) & 0xFFFF);
        }
        if (0)
        {
            goto loop_goto_1;
        }
        (*(s32 *)((s8 *)temp_a2 + 0)) = 0x04000000;
        (*(s32 *)((s8 *)temp_a2 + 4)) = (s32) (temp_v0 - var_a3);
    } else {
        do { do { do { var_a3 = 0; } while (0); } while (0); } while (0);
    }
    temp_a0 = var_s0;
    if (arg6 & 2) {
do {
        var_s0 += 8;
        (*(s32 *)((s8 *)temp_a0 + 0)) = 0x0F000000;
        (*(s32 *)((s8 *)temp_a0 + 4)) = (s32) ((*(s32 *)((s8 *)arg1 + 0x18)) & 0x1FFFFFFF);
} while (0);
}
    do { temp_s0 = var_s0 + 8; } while (0);
    do { (*(s32 *)((s8 *)var_s0 + 0)) = (s32) ((((s16) arg5 + var_a3) & 0xFFFF) | 0x08000000);
    (*(s32 *)((s8 *)var_s0 + 4)) = (s32) ((arg4 << 0x10) | ((arg2 * 2) & 0xFFFF)); } while (0);
    (*(s32 *)((s8 *)var_s0 + 8)) = (s32) (((arg6 & 0xFF) << 0x10) | 0x01000000);
var_s0 = 0;
    (*(s32 *)((s8 *)temp_s0 + 4)) = (s32) ((*(s32 *)((s8 *)arg1 + 0x14)) & 0x1FFFFFFF);
    (*(s32 *)((s8 *)arg1 + 0x40)) = 0;
    return temp_s0 + 8;
}
