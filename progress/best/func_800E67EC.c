/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

M2C_UNK func_8005AE60(s16, s32, s32, s32);          /* extern */
typedef struct { u16 f0; u8 pad[6]; } Slot_80100870;
extern Slot_80100870 D_80100870[];
extern u8 D_80100874[];
extern M2C_UNK D_80100878;
extern u16 D_80125420;

void func_800E67EC(s32 arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 var_s2;
    s32 var_v0;
    u32 var_s1;

    var_s2 = 0x70;
    do { var_s1 = 0; } while (0);
    var_v0 = 1 << 0;
    do {
        temp_s0 = var_s2 - 0x20;
        do { if (arg0 & var_v0) {
            var_s2 = temp_s0;
            temp_s0 = temp_s0 + 0xA0;
            temp_v0 = (var_s1 + 3) * 8;/*__repair_call_balance*/if(var_s2){
             func_8005AE60((s16) (D_80125420 + temp_s0), 0x12, M2C_FIELD(&D_80100878, s32 *, 0), M2C_FIELD(&D_80100878, s32 *, 4));}else{
             func_8005AE60((s16) (D_80125420 + temp_s0), 0x12, M2C_FIELD(&D_80100878, s32 *, 0), M2C_FIELD(&D_80100878, s32 *, 4));} 
            func_8005AE60((s16) (D_80125420 + temp_s0), 0x120000 >> 0x10, D_80100870[var_s1 + 3].f0, *(D_80100874 + temp_v0));
        } } while (0);
        do { var_s1 += 1; } while (0);
        do { var_v0 = 1 << var_s1; } while (0);
    } while (var_s1 < 0x20U);
}
