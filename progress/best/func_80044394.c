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

s32 func_80044330(s32, s32, s32);          /* extern */
extern s32 D_800B2D80;
extern s32 D_800B2D9C;

s32 func_80044394(s16 arg0, s16 arg1_in, s32 arg2) {
  s16 arg1;
    s32 temp_s0;
    s32 var_s1;
    void *temp_a0;
    void *temp_v0;
    void *temp_v1;
    int temp;
    int temp2;

    temp = (arg0 * 0xC) + D_800B2D9C;
    temp_v1 = temp;
    temp_s0 = (s32) ((*(u16 *)((s8 *)temp_v1 + 0xA)) * (*(u16 *)((s8 *)temp_v1 + 8))) / 2;
  arg1 = arg1_in;
    if (arg2 != 0) {
        s32 *temp3;
        
        temp = arg1 * 0xC;
        temp3 = (s32 *)(temp + D_800B2D9C);
        var_s1 = arg2;
        *temp3 = var_s1;
    } else {
        var_s1 = *(s32 *)((arg1 * 0xC) + D_800B2D9C);
    }
    temp_a0 = (D_800B2D9C) + ((arg1_in * 0xC));
    temp2 = arg0 * 0xC;
    temp_v0 = temp2 + D_800B2D9C;
    (*(u16 *)((s8 *)temp_a0 + 8)) = (u16) (*(u16 *)((s8 *)temp_v0 + 8));
    (*(u16 *)((s8 *)temp_a0 + 0xA)) = (u16) (*(u16 *)((s8 *)temp_v0 + 0xA));
    func_80044330(D_800B2D80 + (*(s32 *)((s8 *)temp_v1 + 0)), var_s1 + D_800B2D80, temp_s0);
    return var_s1 + temp_s0;
}
