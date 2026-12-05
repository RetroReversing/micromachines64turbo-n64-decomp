#include "common.h"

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

u32 func_800296B0(u32); /* matched callee */
s32 func_80058C94(void); /* matched callee */
void * func_800E5170(void *); /* matched callee */
void func_8022ADB4_code_8022ADB4(void); /* matched callee */
M2C_UNK func_800E5200(void *, M2C_UNK *);           /* extern */
M2C_UNK func_8022AA00_code_8022AA00();              /* extern */
extern void *D_8022E1A0;
extern M2C_UNK func_8022B078_code_8022B078;

s32 func_8022B190_code_8022B190(s32 arg0) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_v0;

    if (arg0 != 0) {
        temp_v0 = func_800E5170(D_8022E1A0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 4) = (s16) (func_80058C94() % 20480);
            M2C_FIELD(temp_v0, s16 *, 6) = -0x400;
            var_v0 = func_80058C94();
            temp_v1 = var_v0;
            if (temp_v1 < 0) {
                var_v0 = temp_v1 + 0x3F;
            }
            M2C_FIELD(temp_v0, s16 *, 8) = (s16) ((temp_v1 - ((var_v0 >> 6) << 6)) - 0x20);
            var_v0_2 = func_80058C94();
            temp_v1_2 = var_v0_2;
            if (temp_v1_2 < 0) {
                var_v0_2 = temp_v1_2 + 0x7F;
            }
            M2C_FIELD(temp_v0, s16 *, 0xA) = (s16) ((temp_v1_2 - ((var_v0_2 >> 7) << 7)) + 0x80);
            M2C_FIELD(temp_v0, s8 *, 0xE) = func_800296B0(5U);
            M2C_FIELD(temp_v0, s8 *, 0xC) = func_800296B0(0x10U);
            M2C_FIELD(temp_v0, s8 *, 0xD) = func_800296B0(4U);
        }
    }
    func_8022AA00_code_8022AA00();
    if (D_8022E1A0 != NULL) {
        func_800E5200(D_8022E1A0, &func_8022B078_code_8022B078);
    }
    func_8022ADB4_code_8022ADB4();
    if (D_8022E1A0 == NULL) {
        return 0;
    }
    return M2C_FIELD(D_8022E1A0, s32 *, 4) != 0;
}
