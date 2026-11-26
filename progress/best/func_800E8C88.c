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

s32 func_800E8A18(s32, s32);                /* extern */
extern void *D_80096A0C;

void func_800E8C88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v1;
    s32 var_a0;
    
    s32 temp_a0;
    void *temp_v1_2;
    void *var_v0;

    temp_v1 = func_800E8A18(arg1, arg2);
    temp_a0 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
    if (temp_a0 != 1) {
        if ((s32) temp_a0 < 2) {
        if (temp_a0 != 0) {
            return;
        }
        temp_v1_2 = ((temp_v1 & 0xFF)) + (arg0);
        (*(u8 *)((s8 *)temp_v1_2 + 0x375)) = (u8) (((*(u8 *)((s8 *)temp_v1_2 + 0x375)) & 0xFC) | arg3);
        return;
    }
        else {
            var_a0 = 2;
            if (temp_a0 != var_a0) {
                return;
            }
            do { var_v0 = arg0 + (temp_v1 & 0xFF); } while (0);
            { void *__fence_var_v0; do { __fence_var_v0 = var_v0; } while (0); var_v0 = (void *) (*(u8 *)((s8 *)__fence_var_v0 + 0x375)); temp_v1 = (u32) var_v0 & 0xF3; }
            var_a0 = arg3 * 4;
            goto block_11;
        }}
    var_v0 = arg0 + (temp_v1 & 0xFF);
    temp_v1_2 = (void *) (*(u8 *)((s8 *)var_v0 + 0x375)); temp_v1 = (u32) temp_v1_2 & 0xCF;
    var_a0 = arg3 * 0x10;
block_11:
    (*(s8 *)((s8 *)var_v0 + 0x375)) = (s8) (temp_v1 | var_a0);
}
