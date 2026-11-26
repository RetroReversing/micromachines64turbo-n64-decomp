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

s32 func_8003C9B4(void *);                      /* extern */
s32 func_8003CA1C(void *);                      /* extern */
s32 func_8003CD38(void *, s32);                 /* extern */
s32 func_800494A0();                  /* extern */
s32 func_80049530(s16);                             /* extern */
s16 func_80049630(s16, s16);                        /* extern */
s32 func_8004AD48(void *);                      /* extern */
s32 func_8004AD9C(s32 *);                   /* extern */
s32 func_8004ADC0(s32 *, s32 *);        /* extern */
extern u8 D_8009418C;
extern s32 D_800958D0;
extern s32 D_800B2710;
extern u16 D_800B2712;
extern s32 D_800B2714;
extern u16 D_800B2716;
extern s32 D_800B2718;
extern u16 D_800B271A;
extern s32 D_800B2720;

int abs(int);
void func_8003C658(void *arg0) {
    s32 temp_s0_2;
    s16 temp_s3;
    s16 temp_s4;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 var_s0;
    s16 var_s2;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    void *temp_v0;
    s32 temp;
    int temp2;

    temp_a0 = (0x800 - (*(s16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x138)) + 0xC))); temp_s0 = temp_a0 - (*(s16 *)((s8 *)arg0 + 0xCE));
    var_v0 = temp_s0;
    if (temp_s0 < 0) {
        temp = temp_s0 + 0xFFF;
        var_v0 = temp;
    }
    temp_s0_2 = temp_s0 - ((var_v0 >> 0xC) << 0xC);
    if ((D_8009418C != 0) && ((*(s16 *)((s8 *)arg0 + 0xA6)) == 0)) {
        var_v0_2 = func_800494A0(temp_s0_2) * (*(s32 *)((s8 *)arg0 + 0x84));
        if (var_v0_2 < 0) {
            var_v0_2 += 0xFFF;
        }
        var_s2 = (var_v0_2 >> 0xC) + ((*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x138)) + 0x10)) << 8);
        var_v0_3 = func_80049530(temp_s0_2) * (*(s32 *)((s8 *)arg0 + 0x84));
        if (var_v0_3 < 0) {
            var_v0_3 += 0xFFF;
        }
        var_s0 = (var_v0_3 >> 0xC) + ((*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x138)) + 0x12)) << 8);
    } else {
        temp_v0 = (*(s32 **)((s8 *)arg0 + 0x138));
        var_s2 = (*(u16 *)((s8 *)temp_v0 + 0x10)) << 8;
        var_s0 = (*(u16 *)((s8 *)temp_v0 + 0x12)) << 8;
    }
    func_8004AD9C(&D_800958D0);
    func_8004AD48((*(s32 **)((s8 *)arg0 + 0x138)) + 0x38);
    func_8004ADC0(arg0 + 0x3C, &D_800B2710);
    temp_s4 = var_s2 - D_800B2712;
    temp_s3 = var_s0 - D_800B2716;
    func_8003CA1C(arg0);
    temp_v0_2 = (*(s16 *)((s8 *)arg0 + 0xBE));
    if (temp_v0_2 < 0x1E) {
        (*(s16 *)((s8 *)arg0 + 0xBE)) = (s16) (temp_v0_2 + 1);
    }
    temp_v1 = (temp_s4 * temp_s4) + (temp_s3 * temp_s3);
    if (temp_v1 < (*(s32 *)((s8 *)arg0 + 0x200))) {
        func_8003C9B4(arg0);
        (*(s32 *)((s8 *)&D_800B2710 + 0)) = (s32) var_s2;
        (*(s32 *)((s8 *)&D_800B2710 + 4)) = (s32) var_s0;
    } else {
        do { func_8003CD38(arg0, temp_v1 - (*(s32 *)((s8 *)arg0 + 0x200))); } while (0);
        temp_v0_3 = func_80049630(temp_s4, temp_s3);
        var_v0_4 = func_80049530(temp_v0_3) * (*(s32 *)((s8 *)arg0 + 0x204));
        if (var_v0_4 < 0) {
            var_v0_4 += 0xFFF;
        }
        do { (*(s32 *)((s8 *)&D_800B2710 + 0)) = (s32) ((var_v0_4 >> 0xC) + (*(s32 *)((s8 *)&D_800B2710 + 0))); } while (0);
        var_v0_5 = func_800494A0(temp_v0_3, &D_800B2710) * (*(s32 *)((s8 *)arg0 + 0x204));
        if (var_v0_5 < 0) {
            var_v0_5 += 0xFFF;
        }
        D_800B2714 += var_v0_5 >> 0xC;
        if (((*(s32 *)((s8 *)arg0 + 0x1CC)) != 5) && ((*(s16 *)((s8 *)arg0 + 0xBE)) >= 0x1E)) {
            temp_v1_2 = (*(s32 *)((s8 *)arg0 + 0x84));
            var_v0_6 = abs(temp_v1_2);
            temp_a0 = (*(s32 *)((s8 *)arg0 + 0x1E8));
            if (var_v0_6 >= temp_a0) {
                if (temp_v1_2 > 0) {
                    (*(s32 *)((s8 *)arg0 + 0x84)) = (s32) (temp_v1_2 - temp_a0);
                }
                if ((*(s32 *)((s8 *)arg0 + 0x84)) < 0) {
                    (*(s32 *)((s8 *)arg0 + 0x84)) = (s32) ((*(s32 *)((s8 *)arg0 + 0x84)) + (*(s32 *)((s8 *)arg0 + 0x1E8)));
                }
            } else {
                (*(s32 *)((s8 *)arg0 + 0x84)) = 0;
            }
        }
    }
    (*(s32 *)((s8 *)&D_800B2718 + 0)) = (s32) ((*(s32 *)((s8 *)&D_800B2718 + 0)) + 0xC8);
    func_8004AD48((*(s32 **)((s8 *)arg0 + 0x138)) + 0x58);
    (*(u16 *)((s8 *)&D_800B2720 + 0)) = (u16) (*(u16 *)((s8 *)&D_800B2718 + (-6)));
    (*(u16 *)((s8 *)&D_800B2720 + 2)) = (u16) (*(u16 *)((s8 *)&D_800B2718 + (-2)));
    (*(u16 *)((s8 *)&D_800B2720 + 4)) = (u16) D_800B271A;
    func_8004ADC0(&D_800B2720, &D_800B2718 - 8);
    if (((*(u16 *)((s8 *)&D_800B2720 + 0)) | (*(u16 *)((s8 *)&D_800B2720 + 2))) == 0) {
        (*(s32 *)((s8 *)&D_800B2718 + (-8))) = 0;
        (*(s32 *)((s8 *)&D_800B2718 + (-4))) = 0;
    }
    (*(u16 *)((s8 *)arg0 + 0x3C)) = (u16) D_800B2712;
    (*(u16 *)((s8 *)arg0 + 0x3E)) = (u16) (*(u16 *)((s8 *)&D_800B2710 + 6));
    (*(u16 *)((s8 *)arg0 + 0x40)) = (u16) (*(u16 *)((s8 *)&D_800B2710 + 0xA));
}
