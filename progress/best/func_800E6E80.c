/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s16 func_80057108(u8);                              /* extern */
s32 func_800578C4(s32 *, s16, s32);     /* extern */
s32 func_80057B60(s32 *, void *, s32);  /* extern */
s32 func_800E6A94();                                /* extern */
void *func_800EA908(s32);                       /* extern */
s32 func_8022489C_code_80222D60(s32 *, s16, s32); /* extern */
s32 func_80224D84_code_80222D60(void *, s32 *, s32); /* extern */
s32 func_80225034_code_80222D60(s32 *, s32, s32); /* extern */
s32 sprintf(s32 *, s32 *, void *, s32); /* extern */
extern u8 D_80096A0C;
extern s16 D_80096B10;
extern s32 D_800BBB50;
typedef struct {
    s32 unk0;
    u8 pad4[0x250];
    s32 unk254;
} Record_D_800BBB90;
extern Record_D_800BBB90 D_800BBB90;
extern s32 D_800BBCE0;
extern u8 D_800BBD18[];
extern s32 D_800BBDE8;
extern s32 D_800CDC70;
extern u8 D_801254A0[];

struct __rows_D_80096A0C_10 { char pad[0x2980]; struct { char p0[0xa]; u8 ma; char pb[0x5]; } e[1]; };
s32 func_800E6E80(void) {
int __repair_literal;

    s16 temp_s3;
    s32 *temp_s0;
    s32 temp_s6;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    s32 temp;

    func_80057108((*(u8 *)((s8 *)&D_800BBDE8 + 0)));
    temp_s3 = func_80057108((*(u8 *)((s8 *)&D_800BBDE8 + 1)));
    temp_s6 = func_800E6A94();
    temp = (s32) (*(u8 *)((s8 *)&D_800BBDE8 + (-8)));
    if (temp >= 0) {
__repair_literal = 2;

        if (((s32) (*(u8 *)((s8 *)&D_800BBDE8 + (-8))) < __repair_literal) || (var_v0 = temp_s6 & 0xFF, ((*(u8 *)((s8 *)&D_800BBDE8 + (-8))) == 3))) {
            sprintf(D_800BBD18, &D_800CDC70, func_800EA908(0xD5), (((((struct __rows_D_80096A0C_10 *)(*(s32 *)&D_80096A0C))->e[D_80096B10].ma)) * 0x510) + (*(s32 *)&D_80096A0C) + 0xA9);
            func_800578C4(&D_800BBB50, temp_s3, 0);
            func_80057B60(D_800BBD18, D_800BBD18 - 0x1C8, 0);
            var_s1 = 0;
do {
                temp_s0 = (void *)((((var_s1 * 8) - var_s1) * 8)); temp_s0 = (void *)((char *)temp_s0 + (s32)(&D_800BBB90.unk0));
                func_8022489C_code_80222D60(temp_s0, temp_s3, 0);
                func_80225034_code_80222D60(temp_s0, (*(s32 *)((s8 *)&D_800BBB90.unk0 + 0x254)) == var_s1, 0x1800);
                func_80224D84_code_80222D60((var_s1 * 0x28) + D_801254A0, temp_s0, 0);
                var_s1 += 1;
            } while (var_s1 < 6);
            func_8022489C_code_80222D60(&D_800BBCE0, temp_s3, 0);
            func_80225034_code_80222D60(&D_800BBB90.unk254 - 0x104, D_800BBB90.unk254 == 6, 0x1800);
            func_80224D84_code_80222D60(func_800EA908(0), &D_800BBB90.unk254 - 0x104, 0);
            goto block_6;
        }
    } else {
block_6:
        var_v0 = temp_s6 & 0xFF;
    }
    return var_v0;
}
