/* machine draft (m2c) for gcc-2.8.1-pm-sn-as -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_80049884(s32 *, s16, void *);      /* extern */
s32 func_80049A2C(void *);                      /* extern */
s32 func_8004A74C(s32 *, void *);               /* extern */
s32 func_8004A964(s32 *, s32 *, void *); /* extern */
s32 func_8004AA6C(void *);                      /* extern */
s32 func_8004AD48();              /* extern */
s32 func_8004AD9C(s32 *);                   /* extern */
s32 func_8004ADC0(s16 *, s32 *);            /* extern */
s32 func_8004B0A0(s32 *, s32, s32 *);   /* extern */
s32 func_8004BF20(s16, s16, s32, s32);      /* extern */
s16 func_8004C0B8(void *, void *, void *, void *, s32 *); /* extern */
s32 func_800E2C38(void *, s32 *, s16);      /* extern */
extern s32 D_80093278;
extern s32 D_800958D0;
extern u8 D_800AD1D6;
extern s32 D_800B31C0;
extern s32 D_800B31D4;
extern s32 D_800B31E0;
extern s32 D_800B3200;
extern s32 D_800B3280;
extern s32 D_800B3284;
extern s32 D_800B3288;
extern s32 D_800B3324;
extern void *D_800B3328;
extern void *D_800B332C;
extern u8 D_800B37D0;
extern s32 D_800B37D4;
extern s32 D_800B37D8;
extern s32 D_80125000;
extern s32 D_8013289C;

s32 func_8004A350(s32 *arg0, void *arg1) {
    s16 sp18[6];
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    void **temp_v1;
    void *var_s1;

    if (D_80093278 == 0x36)
    {
        (*(u16 *)((s8 *)&D_800B37D8 + 0)) = (u16) (((*(s16 *)((s8 *)&D_80125000 + 0)) * 0xB) / 10);
        (*(u16 *)((s8 *)&D_800B37D8 + 2)) = (u16) (((*(s16 *)((s8 *)&D_80125000 + 2)) * 0xB) / 10);
    }
    else
    {
        (*(u16 *)((s8 *)&D_800B37D8 + 0)) = (u16) (*(s16 *)((s8 *)&D_80125000 + 0));
        (*(u16 *)((s8 *)&D_800B37D8 + 2)) = (u16) (*(s16 *)((s8 *)&D_80125000 + 2));
    }
    func_8004B0A0(arg0, arg1 + 0x58, &D_800B31C0);
    sp18[0] = (*(u16 *)((s8 *)arg0 + 0x16)) + (*(u16 *)((s8 *)arg1 + 0));
    sp18[1] = (*(u16 *)((s8 *)arg0 + 0x1A)) + (*(u16 *)((s8 *)arg1 + 2));
    sp18[2] = (*(u16 *)((s8 *)arg0 + 0x1E)) + (*(u16 *)((s8 *)arg1 + 4));
    func_8004AD9C(&D_800958D0);
    func_8004AD48(arg0);
    func_8004ADC0(sp18, &D_800B31D4);
    if (!(func_8004A74C(&D_800B31C0, arg1) & 0xFF))
    {
        D_800B37D4 = 0;
        var_s1 = D_800B3328;
        if (var_s1 != NULL)
        {
            do
            {
                if (((*(s16 *)((s8 *)var_s1 + 8)) >= 0x14) && ((*(s16 *)((s8 *)var_s1 + 0xA)) >= 0x14))
                {
                    D_800B3324 += 1;
                    func_8004A964(&D_800B31C0, &D_800B31E0, var_s1);
                    func_8004BF20((*(s16 *)((s8 *)var_s1 + 8)), (*(s16 *)((s8 *)var_s1 + 0xA)), 0x100, D_8013289C);
                    func_8004AD48(&D_800B31E0);
                    func_8004AD9C(&D_800B31E0);
                    do { temp_v0 = func_8004C0B8(arg1 + 0x18, arg1 + 0x20, arg1 + 0x28, arg1 + 0x30, &D_800B3200); } while (0);
                    if (((s16) temp_v0) >= 2)
                    {
                        var_a1 = 0;
                        if (((s16) temp_v0) > 0)
                        {
                            var_a0 = 0 * 0x10;
                            loop_1: {
                                temp_v1 = (var_a1 * 4) + (u8 *)&D_800B3200;
                                *((s32 *)((s8 *)&D_800B3280 + var_a0)) = (s32) (*(s16 *)((s8 *)(*temp_v1) + 0));
                                *((s32 *)((s8 *)&D_800B3284 + var_a0)) = (s32) (*(s16 *)((s8 *)(*temp_v1) + 2));
                                *((s32 *)((s8 *)&D_800B3288 + var_a0)) = (s32) (*(s16 *)((s8 *)(*temp_v1) + 4));
                                var_a1 += 1;
                                var_a0 = var_a1 * 0x10;
                            } if (var_a1 < ((s16) temp_v0)) { goto loop_1; }
                        }
                        func_8004AD48(&D_800B31C0, var_a1);
                        func_8004AD9C(&D_800B31C0);
                        do { do { func_800E2C38(arg1, &D_800B3280, ((s16) temp_v0)); } while (0); } while (0);
                    }
                    if ((D_800B37D0 != 0) && (D_800AD1D6 != 0))
                    {
                        func_80049884(&D_800B3200, ((s16) temp_v0), var_s1);
                    }
                    D_800B37D4 += 1;
                }
                var_s1 = (*(s32 **)((s8 *)var_s1 + 0x6C));
            } while (var_s1 != NULL);
        }
        if ((D_800B37D0 != 0) && (D_800AD1D6 != 0))
        {
            if ((D_800B3328 != NULL) && (D_800B332C != NULL) && ((*(s32 *)((s8 *)D_800B3328 + 8)) == (*(s32 *)((s8 *)D_800B332C + 8))))
            {
                D_800B37D0 = 1;
            }
            else if ((*(u8 *)((s8 *)arg1 + 0xB0)) != 0)
            {
                D_800B37D0 = 0;
            }
            if (D_800B37D0 != 0)
            {
                func_80049A2C(D_800B332C);
                D_800B332C = NULL;
                func_8004AA6C(D_800B3328);
            }
            else
            {
                func_80049A2C(D_800B3328);
                D_800B3328 = D_800B332C;
                D_800B332C = NULL;
            }
        }
        var_v0 = D_800B3328 == NULL;
    }
    else
    {
      var_v0 = 0;
    }
    return var_v0;
}
