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
/* machine draft (m2c) for gcc-2.8.1-pm-sn-as -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

void func_8004AAC0();
void func_8004AD48();
void func_8004AD9C();
void func_8004ADC0();
void func_8006EA1C();
void func_8006EA48();
extern f64 D_80027500;
extern f64 D_80027508;
extern f64 D_80027510;

void func_8006F190(void *arg0) {
    
    s32 sp42;
    
    
    u8 sp10[0x30];
    s32 sp24[3];
    u16 sp30[3];
    s16 sp38[3];
    s32 sp40;
    s32 sp50;
    s32 var_a1;
    u16 temp_s0;
    void *temp_s2;
    
    void *temp_s3;

    arg0 += 0x258;
    temp_s3 = arg0;
    temp_s2 = (*(s32 **)((s8 *)arg0 + 0x25C));
    temp_s0 = (*(u16 *)((s8 *)arg0 + 0x25A));
    sp30[0] = (*(u16 *)((s8 *)arg0 + 0xCA));
    sp30[1] = (*(u16 *)((s8 *)arg0 + 0xCC));
    sp30[2] = (*(u16 *)((s8 *)arg0 + 0xCE));
    func_8004AAC0(sp30, sp10);
    sp24[0] = (*(s32 *)((s8 *)arg0 + 0xD4));
    sp24[1] = (*(s32 *)((s8 *)arg0 + 0xD8));
    sp24[2] = (*(s32 *)((s8 *)arg0 + 0xDC));
    sp38[0] = 0;
    sp38[1] = (s16) ((s16) -(s16) temp_s0 / 2);
    sp38[2] = 0;
    func_8004AD9C(sp10);
    func_8004AD48(sp10);
    func_8004ADC0(sp38, &sp40);
    sp42 = *(u16 *)((s8 *)arg0 + 0x25A);
    do { (*(u16 *)((s8 *)temp_s2 + 0)) = sp42;
    (*(u16 *)((s8 *)temp_s2 + 2)) = sp42;
    (*(u16 *)((s8 *)temp_s2 + 4)) = sp42;
    sp42 /= 9;
    func_8006EA48(temp_s2, (s16) ((*(u16 *)((s8 *)arg0 + 0x25A)) - 0xA), (s16) (0x2D - (s16) (sp42)));
    (*(s16 *)((s8 *)temp_s2 + 0xC)) = (s16) ((*(u16 *)((s8 *)arg0 + 0xCE)) + 0x400);
    (*(u16 *)((s8 *)temp_s2 + 0xA)) = (u16) (*(u16 *)((s8 *)arg0 + 0xCC));
    (*(u16 *)((s8 *)temp_s2 + 8)) = (u16) (*(u16 *)((s8 *)arg0 + 0xCA)); } while (0);
    temp_s2 = (*(s32 **)((s8 *)arg0 + 0x260));
    var_a1 = (u32) (((f64) (s16) (*(u16 *)((s8 *)arg0 + 0x25A)) / D_80027500) + D_80027508);
    func_8006EA1C(temp_s2, var_a1 & 0xFFFF);
    temp_s3 = arg0; (*(u16 *)((s8 *)temp_s2 + 0)) = (u16) (*(u16 *)((s8 *)temp_s3 + 0x10));
    (*(u16 *)((s8 *)temp_s2 + 2)) = (u16) (*(u16 *)((s8 *)temp_s3 + 0x12));
    (*(u16 *)((s8 *)temp_s2 + 4)) = (u16) (*(u16 *)((s8 *)temp_s3 + 0x14));
    (*(s16 *)((s8 *)temp_s2 + 0xC)) = (s16) ((*(u16 *)((s8 *)temp_s3 + 0xCE)) - 0x400);
    (*(u16 *)((s8 *)temp_s2 + 0xA)) = (u16) (*(u16 *)((s8 *)temp_s3 + 0xCC));
    (*(u16 *)((s8 *)temp_s2 + 8)) = (u16) (*(u16 *)((s8 *)temp_s3 + 0xCA));
}
