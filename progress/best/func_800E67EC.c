/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8005AE60(s16, s32, s32, s32);          /* extern */
extern s32 D_80100870;
extern s32 D_80100874;
extern s32 D_80100878;
extern u16 D_80125420;

void func_800E67EC(s32 arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 var_s2;
    s32 var_v0;
    u32 var_s1;
    s32 temp;
    u32 temp2;

    var_s2 = 0x70;
    var_s1 = 0;
    do {
        temp_s0 = var_s2 - 0x20;
        temp = arg0 & (1 << var_s1);
        if (temp) {
            temp2 = (var_s1 + 3) * 8;
            var_s2 = temp_s0;
            temp_s0_2 = temp_s0 + 0xA0;/*__repair_call_balance*/if(var_s1){
            func_8005AE60((s16) (D_80125420 + temp_s0_2), 0x12, (*(s32 *)((s8 *)&D_80100878 + 0)), (*(s32 *)((s8 *)&D_80100878 + 4)));}else{
            func_8005AE60((s16) (D_80125420 + temp_s0_2), 0x12, (*(s32 *)((s8 *)&D_80100878 + 0)), (*(s32 *)((s8 *)&D_80100878 + 4)));}
            temp_v0 = temp2;
            func_8005AE60((s16) (D_80125420 + temp_s0_2), 0x120000 >> 0x10, *((s32 *)((s8 *)&D_80100870 + temp_v0)), *((s32 *)((s8 *)&D_80100874 + temp_v0)));
        }
        var_s1 += 1;
        
    } while (var_s1 < 0x20U);
}
