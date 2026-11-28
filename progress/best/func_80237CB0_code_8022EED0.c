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

s32 func_8002AA1C(s32 *, s16 *, s16 *, s32);    /* extern */
s16 func_80057108(u8);                              /* extern */
s32 func_800578C4(s32 *, s16, s32);     /* extern */
s32 func_80057B60(s32 *, s32 *, s32); /* extern */
s32 func_800E6A94();                                /* extern */
s32 func_800EA940(s32);                     /* extern */
s32 func_800EFB58(void *, s32, s32);    /* extern */
s32 func_800F5480_code_800F4F08(s32, s16, s32); /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
s32 sprintf(s32 *, s32 *, s32 *, s32); /* extern */
extern void *D_80096A0C;
extern s32 D_800AD1E4;
extern void *D_800AD200;
extern s32 D_800BBB50;
extern s32 D_800BBB70;
typedef struct { u16 f0; u8 pad[42]; } Slot_800BBB88;
extern Slot_800BBB88 D_800BBB88[];
extern s32 D_800BBC4D;
extern s32 D_8022E530;
extern s32 D_8022E538;
extern f64 D_8022E548;
extern f64 D_8022E550;
extern f64 D_8022E558;
extern f64 D_8022E560;
extern f32 D_8022E568;
extern f64 D_8022E570;
extern f32 D_8022E578;
extern u8 D_80247A20;
extern s16 D_80247A28;

s32 func_80237CB0_code_8022EED0(void) {
    s16 sp10[3];
    s16 sp18[3];
    s32 sp20[3];
    char sp30[0x18];
    s16 temp_a1;
    s16 temp_s1;
    s16 temp_s5;
    
    s16 var_fp;
    s16 var_s4;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v1;
    void *temp_s1_2;
    void *temp_v1_2;

    temp_s1 = func_80057108((*(u8 *)((s8 *)&D_800BBC4D + 0)));
    func_800EA940(1);
    if ((*(u8 *)((s8 *)&D_800BBC4D + (-1))) == 2)
    {
        D_80247A28 = -func_80057108((*(u8 *)((s8 *)&D_800BBC4D + 1)));
        var_fp = func_80057108((*(u8 *)((s8 *)&D_800BBC4D + 2)));
    }
    else
    {
      var_fp = 0;
    }
    { func_800578C4(&D_800BBB50, temp_s1, 0);
    sprintf(sp30, &D_8022E530, &D_8022E538, (*(s16 *)((s8 *)D_80096A0C + 0x34C0)) + 1);
    func_80057B60(sp30, &D_800BBB50, 1); }
    var_s4 = 0;
    do
    {
        temp_a1 = (*(s16 *)((s8 *)D_80096A0C + 0x34C0));
        if (var_s4 <= temp_a1)
        {
            temp_v1 = var_s4 * 0x2C;
            D_800BBB88[var_s4].f0 = (s16) (s32) (D_800BBB88[var_s4].f0 + (((((f64) (f32) ((temp_a1 * 0xA) + 0xA) * D_8022E548) / D_8022E550) * D_8022E558) / D_8022E560));
        }
        temp_s0 = (*(s32 *)((s8 *)D_800AD200 + 0x11308));
        (*(s32 *)((s8 *)D_800AD200 + 0x11308)) = (s32) (temp_s0 + 0x40);
        temp_s5 = (var_s4 * 0x32) - (var_fp + 0x64);
        sp10[2] = 0;
        sp10[0] = 0;
        sp10[1] = (s16) (s32) ((f64) ((f32) (u16) D_80247A28 * D_8022E568) / D_8022E570);
        sp20[0] = (s32) ((f32) temp_s5 * D_8022E578);
        sp20[1] = 0xFFD80000;
        sp20[2] = 0;
        sp18[2] = 0x100;
        sp18[1] = 0x100;
        sp18[0] = 0x100;
        func_8002AA1C(sp20, sp10, sp18, temp_s0);
        temp_s1_2 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
        (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_s1_2 + 8);
        (*(s32 *)((s8 *)temp_s1_2 + 0)) = 0x01040040;
        temp_s0_2 = osVirtualToPhysical(temp_s0);
        (*(s32 *)((s8 *)temp_s1_2 + 4)) = (s32) ((temp_s0_2 - osVirtualToPhysical((*(s32 *)((s8 *)&D_800AD1E4 + 0x1C)))) + 0x01000000);
        { func_800EFB58((var_s4 * 0x2C) + (u8 *)&D_800BBB70, 3, 0); }
        temp_v1_2 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
        (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_2 + 8);
        { void *__fence_temp_v1_2; { __fence_temp_v1_2 = temp_v1_2; } (*(s32 *)((s8 *)__fence_temp_v1_2 + 0)) = 0xBD000000; }
        (*(s32 *)((s8 *)temp_v1_2 + 4)) = 0;
        if ((D_80247A20 != 0) && ((u32) (var_s4 & 0xFFFF) < 2U))
        {
            func_800F5480_code_800F4F08(0x12, (s16) (temp_s5 + 0x94), 0x90);
        }
        temp_s5 = var_s4 + 1;
        var_s4 = temp_s5;
    } while (temp_s5 != 5);
    return func_800E6A94() & 0xFF;
}
