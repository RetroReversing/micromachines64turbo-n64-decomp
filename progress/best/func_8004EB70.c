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

s32 func_8004AD48();     /* extern */
s32 func_8004AD9C(s32 *);                   /* extern */
s32 func_8004ADC0(s32 *, s32 *);        /* extern */
s32 func_8004F364();                                /* extern */
extern s32 D_800958D0;
extern s32 D_800B83E0;
extern s32 D_800B83F0;
extern u16 D_800B83F2;
extern s32 D_800B8498;
extern s32 D_800B849C;
extern s16 D_800B84A0;
extern s32 D_800B84C8;
extern void *D_800B8514;
extern s16 D_800B8536;
extern u16 D_800B853A;
extern u16 D_800B853C;
extern s32 D_80209528;

void func_8004EB70(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;
    s16 temp_v1;
    void *temp_v0;
    s32 k_0xF;

    temp_v0 = (void *)((arg0 * 0x18)); temp_v0 = (void *)((char *)temp_v0 + (s32)(&D_80209528));
    D_800B8514 = temp_v0;
    if ((*(s32 *)((s8 *)temp_v0 + 0x14)) != 0) {
        (*(s16 *)((s8 *)&D_800B83E0 + 0)) = (s16) ((s32) D_800B8498 >> 4);
        (*(s16 *)((s8 *)&D_800B83E0 + 2)) = (s16) ((s32) D_800B849C >> 4);
        func_8004AD9C(&D_800958D0);
        func_8004AD48(arg1);
        func_8004ADC0(&D_800B83E0, &D_800B83F0);
        D_800B8498 = (((*(s16 *)((s8 *)D_800B8514 + 4)) * 8) + (*(s32 *)((s8 *)&D_800B83F0 + 0))) * 0x10;
        D_800B849C = (((*(s16 *)((s8 *)D_800B8514 + 6)) * 8) + (*(s32 *)((s8 *)&D_800B83F0 + 4))) * 0x10;
        func_8004ADC0(&D_800B84C8, &D_800B83F0);
        do { (*(u16 *)((s8 *)&D_800B84C8 + 0)) = (u16) D_800B83F2;
        (*(u16 *)((s8 *)&D_800B84C8 + 2)) = (u16) (*(u16 *)((s8 *)&D_800B83F0 + 6));
        if (func_8004F364() & 0xFF) {
            D_800B8536 = 1;
            D_800B84A0 = 1;
        }
        (*(s16 *)((s8 *)&D_800B83E0 + 0)) = (temp_a1 = ((s32) D_800B8498 >> 4) - ((u16) (*(s16 *)((s8 *)D_800B8514 + 4)) * 8));
        temp_v1 = ((s32) D_800B849C >> 4) - ((u16) (*(s16 *)((s8 *)D_800B8514 + 6)) * 8);
        (*(s16 *)((s8 *)&D_800B83E0 + 2)) = temp_v1;
        if (D_800B84A0 != 0) {
            (*(s16 *)((s8 *)&D_800B83E0 + 0)) = (s16) (temp_a1 + ((s32) (D_800B853A << 0x10) >> 0x17));
            (*(s16 *)((s8 *)&D_800B83E0 + 2)) = (s16) (temp_v1 + ((s32) (D_800B853C << 0x10) >> 0x17));
        }
        func_8004AD48(arg2, temp_a1, &D_800B83E0); } while (0);
        func_8004ADC0(&D_800B83E0, &D_800B83F0);
        k_0xF = 0xF;
        D_800B8498 = (s32) (((*(s32 *)((s8 *)&D_800B83F0 + 0)) + ((*(s32 *)((s8 *)&D_800B83F0 + 0)) * k_0xF)) * (*(s32 *)((s8 *)D_800B8514 + 0x10))) >> 0xC;
        D_800B849C = (s32) (((*(s32 *)((s8 *)&D_800B83F0 + 4)) + ((*(s32 *)((s8 *)&D_800B83F0 + 4)) * 0xF)) * (*(s32 *)((s8 *)D_800B8514 + 0x10))) >> 0xC;
        func_8004ADC0(&D_800B84C8, &D_800B83F0);
        (*(u16 *)((s8 *)&D_800B84C8 + 0)) = (u16) ((s32) ((*(s32 *)((s8 *)&D_800B83F0 + 0)) * (*(s32 *)((s8 *)D_800B8514 + 0x10))) >> 0xC);
        (*(u16 *)((s8 *)&D_800B84C8 + 2)) = (u16) ((s32) ((*(s32 *)((s8 *)&D_800B83F0 + 4)) * (*(s32 *)((s8 *)D_800B8514 + 0x10))) >> 0xC);
    }
}
