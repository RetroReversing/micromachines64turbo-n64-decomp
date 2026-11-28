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

s32 func_800296B0(M2C_UNK);                         /* extern */
M2C_UNK func_80030B88(s16, void *, s16);       /* extern */
M2C_UNK func_8006EE64(void *);                      /* extern */

typedef struct {
    char pad0[0xB0];
    s16 mB0;
    u16 mB2;
    char padB4[0x22];
    u16 mD6;
    char padD8[0x2];
    u16 mDA;
    char padDC[0x2];
    u16 mDE;
    char padE0[0x156];
    s16 m236;
    char pad238[0x1A];
    s16 m252;
    char pad254[0x4];
    u16 m258;
    u16 m25A;
    void *m25C;
} Rec_func_80070380_arg0;

void func_80070380(void *arg0) {
    s32 temp_ret;
    u16 temp_v0;

    M2C_FIELD((((Rec_func_80070380_arg0 *) arg0)->m25C), u16 *, 4) = (u16) (((Rec_func_80070380_arg0 *) arg0)->mD6);
    M2C_FIELD((((Rec_func_80070380_arg0 *) arg0)->m25C), u16 *, 6) = (u16) (((Rec_func_80070380_arg0 *) arg0)->mDA);
    M2C_FIELD((((Rec_func_80070380_arg0 *) arg0)->m25C), u16 *, 8) = (u16) (((Rec_func_80070380_arg0 *) arg0)->mDE);
    temp_v0 = (((Rec_func_80070380_arg0 *) arg0)->m25A) + 1;
    (((Rec_func_80070380_arg0 *) arg0)->m25A) = temp_v0;
    if ((s16) temp_v0 == 0x10) {
        (((Rec_func_80070380_arg0 *) arg0)->m25A) = 0U;
    }
    if ((((Rec_func_80070380_arg0 *) arg0)->mB0) == 0) {
        (((Rec_func_80070380_arg0 *) arg0)->mB2) = (u16) ((((Rec_func_80070380_arg0 *) arg0)->mB2) + 0x2BC);
        (((Rec_func_80070380_arg0 *) arg0)->mB0) = 4;
    }
    (((Rec_func_80070380_arg0 *) arg0)->m258) = (u16) ((((Rec_func_80070380_arg0 *) arg0)->m258) - 1);
    temp_ret = func_800296B0(0x8000);
    M2C_FIELD(M2C_FIELD((arg0 + 0x258), M2C_UNK **, 4), s32 *, 0x10) = (s32) ((temp_ret / 800U) + 0x50);
    func_80030B88((((Rec_func_80070380_arg0 *) arg0)->m236), arg0 + 0xD4, (((Rec_func_80070380_arg0 *) arg0)->m252));
    if ((s16) (((Rec_func_80070380_arg0 *) arg0)->m258) == 0) {
        func_8006EE64(arg0);
    }
}
