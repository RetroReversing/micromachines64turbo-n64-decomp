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

s32 func_80046020(s16, u16 *, u16 *);           /* extern */
s32 func_80046100(s16, s32 *);              /* extern */
s32 func_8004613C(s16, s32);                    /* extern */
s32 func_8004AAC0(u16 *, s32 *);            /* extern */
s32 func_8004AD48(s32 *);                   /* extern */
s32 func_8004AD9C(s32 *);                   /* extern */
s32 func_8004ADC0(u16 *, s32 *, s32 *); /* extern */
s32 func_8004B070(s32 *, s32 *);        /* extern */

void func_80070B10(void *arg0) {
    s32 sp6A;
    
    
    char sp10[0x14];
    s32 sp24[3];
    char sp30[0x20];
    u16 sp50[3];
    u16 sp58[3];
    u16 sp60[3];
    char sp68[0x10];
    s32 sp78;
    s32 *temp_s4;
    s32 temp_s2;

    temp_s2 = (*(s16 *)((s8 *)arg0 + 0x25A));
    sp50[0] = (*(u16 *)((s8 *)arg0 + 0x25C));
    sp50[1] = 0;
    sp50[2] = 0;
    func_8004AAC0(sp50, sp30);
    sp50[0] = (*(u16 *)((s8 *)arg0 + 0xCA));
    sp50[1] = (*(u16 *)((s8 *)arg0 + 0xCC));
    sp50[2] = (*(u16 *)((s8 *)arg0 + 0xCE));
    func_8004AAC0(sp50, sp10);
    temp_s4 = arg0 + 0x5C;
    do { func_8004B070(sp10, temp_s4);
    func_8004B070(sp10, sp30); } while (0);
    sp24[0] = (*(s32 *)((s8 *)arg0 + 0xD4));
    sp24[1] = (*(s32 *)((s8 *)arg0 + 0xD8));
    sp24[2] = (*(s32 *)((s8 *)arg0 + 0xDC));
    sp58[0] = 0;
    sp58[1] = -0x50U;
    sp58[2] = 0;
    func_8004AD9C(sp10);
    func_8004AD48(sp10);
    func_8004ADC0(sp58, sp68, &sp78);
    sp58[0] = sp6A;
    sp58[1] = sp6A;
    sp58[2] = sp6A;
    sp60[0] = (*(u16 *)((s8 *)arg0 + 0xCA));
    sp60[1] = (*(u16 *)((s8 *)arg0 + 0xCC));
    sp60[2] = (*(u16 *)((s8 *)arg0 + 0xCE));
    do { func_80046020(temp_s2, sp58, sp60); } while (0);
    func_80046100(temp_s2, temp_s4);
    func_80046100(temp_s2, sp30);
    func_8004613C(temp_s2, (*(s32 *)((s8 *)arg0 + 0x138)));
}
