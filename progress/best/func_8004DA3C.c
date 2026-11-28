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

s32 func_8004D9A4();
extern char D_800B3C38[];
extern char D_800B8330[];

s16 func_8004DA3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_a0;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;
    void *temp_s0;
    temp_a0 = arg2;

    temp_a0 &= 0xFF;
    temp_a0 = arg0 & 0xFFFF;
    temp_s0 = (*(D_800B3C38 + (temp_a0 * 0x34)) << 5) + D_800B8330;
    temp_v0 = func_8004D9A4(temp_a0, (arg1 + 1) & 0xFF);
    if ((temp_v0 & 0xFF) == 0xFF) {
        __repair_rows: { var_v1 = (s32) (((*(u8 *)((s8 *)temp_s0 + 2)) + (*(u8 *)((s8 *)temp_s0 + 3))) * 2) / (s32) arg2; }
if (0) goto __repair_rows;
        var_v0 = arg3 << 0x18;
    } else {
        do { var_v1 = (s32) (((*(u8 *)((s8 *)temp_s0 + 2)) + *(u8 *)((*(s32 *)((s8 *)temp_s0 + 0x10)) + (temp_v0 & 0xFF))) * 2) / (s32) arg2; } while (0);
        var_v0 = arg3 << 0x18;
    }
    return (s16) (((s16) (var_v1 * (var_v0 >>= 0x18)) / 2) * -1);
}
