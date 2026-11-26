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

s16 func_80049630(s32, s32);                    /* extern */
s32 func_8004AAC0(s16 *, s32 *);            /* extern */
s32 func_8004AD48(s32 *);                   /* extern */
s32 func_8004AD9C(s32 *);                   /* extern */
s32 func_8004ADC0(u16 *, s32);                  /* extern */
s32 func_8004B0A0(s32 *, void *, s32);      /* extern */
extern s32 D_800958D0;
extern s32 D_800B37D8;

void func_8004A964(void *arg0, s32 arg1, void *arg2) {
    s16 sp10[3];
    u16 sp18[3];
    char sp20[0x20];
    s16 temp_s3_2;
    s32 temp_s0;
    u32 temp_s3;

    temp_s3 = ((*(s16 *)((s8 *)arg2 + 0)) + (*(s16 *)((s8 *)arg2 + 4))) - (*(s16 *)((s8 *)&D_800B37D8 + 0));
    temp_s0 = (s32) (((*(s16 *)((s8 *)arg2 + 2)) + (*(s16 *)((s8 *)arg2 + 6))) - (*(s16 *)((s8 *)&D_800B37D8 + 2))) / 2;
    temp_s3_2 = func_80049630(0x100, (s32) (temp_s3 + (temp_s3 >> 0x1F)) >> 1);
    sp10[0] = func_80049630(0x100, temp_s0);
    sp10[1] = -temp_s3_2;
    sp10[2] = 0;
    func_8004AAC0(sp10, sp20);
    func_8004B0A0(sp20, arg0, arg1);
    sp18[0] = (*(volatile u16 *)((s8 *)arg0 + 0x16));
    sp18[1] = (*(volatile u16 *)((s8 *)arg0 + 0x1A));
    sp18[2] = (*(u16 *)((s8 *)arg0 + 0x1E));
    func_8004AD9C(&D_800958D0);
    func_8004AD48(sp20);
    do { do { do { func_8004ADC0(sp18, arg1 + 0x14); } while (0); } while (0); } while (0);
}
