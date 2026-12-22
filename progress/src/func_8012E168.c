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

void updateObjectTintColor(void *, void *, void *); /* matched callee */
void func_8012E168(void *arg0, void *arg1, s32 arg2) {
    s32 temp_s2;

    temp_s2 = M2C_FIELD(arg1, s32 *, 0x98);
    if (M2C_FIELD(arg1, u16 *, 0xAA) != 0) {
        updateObjectTintColor(arg0, temp_s2 + (arg2 * 0x14), arg1);
        updateObjectTintColor(arg0 + 8, temp_s2 + (*(s16 *)0x80132828 * 0x14), arg1);
        updateObjectTintColor(arg0 + 0x10, temp_s2 + (*(s16 *)0x8013282A * 0x14), arg1);
        updateObjectTintColor(arg0 + 0x18, temp_s2 + (*(s16 *)0x8013282C * 0x14), arg1);
    }
}
