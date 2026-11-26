/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_800E80A8();
extern char D_801260F8[];
extern char D_8012BCF8[];
extern char D_802286A8_code_80222D60[];
extern char D_802286C0_code_80222D60[];
extern char D_80228734_code_80222D60[];
extern char D_8022874C_code_80222D60[];
extern char D_80228760_code_80222D60[];
extern char D_8024C2E8[];

void func_802257E4_code_80222D60(s8 arg0, s32 arg1, s32 arg2, s16 arg3) {
    s32 *temp_a0;
    s32 *var_v1;
    s32 var_a2;
    s32 var_v0;
    s32 var_v1_2;

    if ((u32) (arg0 & 0xFF) < 8U) {
        if (arg2 & 0xFF) {
            var_a2 = *(D_8022874C_code_80222D60 + (arg0 * 0x30));
            var_v1 = D_8024C2E8;
            var_v0 = arg3 * 0xB80;
        } else {
            var_a2 = *(s32 *)(((arg1 & 0xFF) * 4) + ((arg0 * 0x30) + D_80228734_code_80222D60));
            var_v1 = (s32 *) (arg0 * 0xB80);
            var_v0 = (s32) &D_801260F8;
        }
        temp_a0 = var_v1 + var_v0;
        if ((M2C_FIELD(temp_a0, s32 *, 0x870) != var_a2) || (M2C_FIELD(temp_a0, u8 *, 0x87A) != 0)) {
            func_800E80A8(temp_a0, var_a2, 0);
            if (arg2 & 0xFF) {
                *(D_802286C0_code_80222D60 + ((s32) (arg3 << 0x10) >> 0xF)) = arg1 & 0xFF;
                var_v1_2 = arg1 & 0xFF;
            } else {
                *(D_802286A8_code_80222D60 + ((s32) (arg0 << 0x18) >> 0x17)) = arg1 & 0xFF;
                var_v1_2 = arg1 & 0xFF;
            }
            if (var_v1_2 == 0xA) {
                func_800E80A8(D_8012BCF8, *(D_80228760_code_80222D60 + (arg0 * 0x30)), 0);
            }
        }
    }
}
