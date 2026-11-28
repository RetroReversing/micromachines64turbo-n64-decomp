/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s16 func_80057108(u8);                              /* extern */
s32 func_800578C4(s32, s16, s32);           /* extern */
s32 func_80057B60(void *, void *, s32);     /* extern */
void *func_800EA908();              /* extern */
s32 func_800EABB0(s16, s16, s16, s16);          /* extern */
s32 func_800EAD20(s32, s32, s16, s16);  /* extern */
s32 func_802247E0(void *, s32);                 /* extern */
s32 func_8022489C_code_80222D60(s32, s16, s32); /* extern */
s32 func_80224D84_code_80222D60(void *, void *, s32); /* extern */
s32 func_80225034_code_80222D60(void *, s32, s32); /* extern */
s32 func_802252A8_code_80222D60(s8);                /* extern */
s32 func_80227A24_code_80222D60(s16, s16, s32, f32, f32, f32, s32, s32); /* extern */
s32 func_80241164_code_8022EED0(s16);               /* extern */
s32 sprintf(void *, s32, void *, u16, void *, s32, void *, s32); /* extern */

s32 func_80241A88_code_8022EED0(void) {
    f32 temp_f20;
    s16 temp_a3;
    s16 temp_s0;
    s16 temp_s3;
    s16 var_s5;
    s32 temp_a2;
    u8 var_s2;
    s8 var_v0;
    s8 temp_v0;
    s8 temp_v0_2;
    s8 var_s3;
    
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_2_b;
    u32 var_v1;
    int var_s6;
    
    
    
    void *temp_s3_2;
    u32 temp;
    int temp2;

    var_s6 = (*(u8 *)((s8 *)((void *)0x800BD09E) + 0));
    *(s8 *)0x80247DCA = 0;
    var_s5 = 0;
    temp = (u32) ((*(u8 *)((s8 *)((void *)0x800BD09E) + 0)) - 3);
    if (temp < 2U) {
        if ((*(u8 *)((s8 *)((void *)0x800BD09E) + 0)) == 3) {
            temp_v1_2 = (*(u8 *)((s8 *)((void *)0x800BD09E) + 1));
            temp2 = temp_v1_2 - 1;
            var_v1 = temp2;
        } else {
            var_s6 = *(u8 *)0x800BD09D;
            var_v1 = var_s6 - 1;
        }
        if (var_v1 < 0x29U) {
            return (*(s32 *)((s8 *)((var_v1 * 4) + 0x80230000) + (-0x13A0)));
        }
        var_s5 = func_80057108((*(u8 *)((s8 *)((void *)0x800BCFAC) + 0)));
        if ((*(u8 *)((s8 *)((void *)0x800BCFAC) + 8)) != 0) {
            var_s5 = -var_s5;
        }
        func_800578C4(0x800BBE10, 0, 0);
        temp_s0 = 0 * -1;
        func_800578C4(0x800BC3D0, temp_s0, 6);
        func_800578C4(0x800BC1F0, temp_s0, 0);
        func_8022489C_code_80222D60(0x800BC3F0, temp_s0, 0);
        func_8022489C_code_80222D60(0x800BC508, temp_s0, 0);
        var_v0 = 0;
        var_s3 = 0;
        do { {
            func_8022489C_code_80222D60(((var_v0) * 0x38) + 0x800BC210, (s16) (0 * -1), 0);
            temp_v0 = var_s3 + 1;
            var_s3 = temp_v0;
            var_v0 = var_s3;
        }
} while (temp_v0 < 8);
        func_800578C4(0x800BBE30, 0, 0);
        func_8022489C_code_80222D60(0x800BC540, 0, 0);
        func_8022489C_code_80222D60(0x800BC578, 0, 0);
        func_8022489C_code_80222D60(0x800BC5B0, 0, 0);
        func_8022489C_code_80222D60(0x800BC5EC, 0, 0);
        func_8022489C_code_80222D60(0x800BC624, 0, 0);
        func_8022489C_code_80222D60(0x800BC65C, 0, 0);
        func_8022489C_code_80222D60(0x800BC694, 0, 0);
        goto block_18;
    }
temp_a2 = (*(u8 *)((s8 *)((void *)0x800BD09E) + 0)); block_18:
    temp_v1_2 = temp_a2 - 2;
    if (temp_v1_2 < 0x1BU) {
        return (*(s32 *)((s8 *)((temp_v1_2 * 4) + 0x80230000) + (-0x12F8)));
    }
    func_80225034_code_80222D60((void *)0x800BC508, 0 & 0xFF, 0x1000);
    if (*(u8 *)0x800BCFB5 != 0) {
        temp_v0 = 0;
        func_80057B60(func_800EA908(0x8C), (u8 *)0x800BCFB5 - 0xDC5, 0);
        do {
            func_800EAD20(0x80247E24, 0xFFFF, (s16) ((*(u16 *)((s8 *)((void *)0x800BC1F0) + 0)) + (*(u16 *)((s8 *)((void *)0x800BC1F0) + 0x12)) + 0xA0), (s16) ((*(u16 *)((s8 *)((temp_v0 * 0x38) + 0x800C0000) + (-0x3DDA))) + 0x79));
            if (temp_v0 < (s32) (*(u8 *)((s8 *)(*(void **)0x80096A0C) + 0x84))) {
void *temp_s0_3_1;

                var_s2 = 0;
                if ((*(u8 *)((s8 *)((void *)0x800BC1F0) + 0xEAE)) == 0xA) {
                    var_v1 = (*(u8 *)((s8 *)((void *)0x800BC1F0) + 0xDBB)); var_s2 = temp_v0 == var_v1;
                }
                temp_s0_3_1 = (temp_v0 * 0x38) + 0x800BC210;
                func_802247E0(temp_s0_3_1, (-((func_802252A8_code_80222D60(temp_v0) & 0xFF) == 0) & 0xFF) | 0x7F);
                func_80225034_code_80222D60(temp_s0_3_1, var_s2, 0x1000);
                func_80224D84_code_80222D60((temp_v0 * 0x510) + *(s32 *)0x80096A0C + 0xA9, temp_s0_3_1, 0);
            }
            temp_v0_2 = temp_v0 + 1;
            temp_v0 = temp_v0_2;
            temp_v1_2 = 0xDD;
        } while (temp_v0_2 < 8);
    } else {
void *temp_s0_3_1;

        temp2 = (((*(u8 *)((s8 *)((void *)0x800BCFB6) + 0)) * 0x510)); temp_s0_3_1 = (0xA8 + *(s32 *)0x80096A0C) + temp2;
        do { func_800EAD20(0x80247E2C, 0, (s16) ((*(u16 *)((s8 *)((void *)0x800BCFB6) + (-0xDC6))) + (*(u16 *)((s8 *)((void *)0x800BCFB6) + (-0xDB4))) + 0xA0), (s16) ((*(u16 *)((s8 *)((void *)0x800BCFB6) + (-0xD90))) + 0x79)); } while (0);
        func_80057B60(temp_s0_3_1 + 1, (void *)0x800BCFB6 - 0xDC6, 0xFFFF);
        temp2 = (*(u16 *)((s8 *)((void *)0x800BCFB6) + (-0xDC6))); var_v1 = (*(u16 *)((s8 *)((void *)0x800BCFB6) + (-0xDB4))); temp_a2 = temp2 + var_v1;
        temp_s3 = temp_a2 + 0x22;
        temp_v1_2_b = (*(u16 *)((s8 *)((void *)0x800BCFB6) + (-0xD90))) + 0x33;
        temp_a3 = 0x78 - temp_v1_2_b;
        func_800EABB0((s16) (temp_a2 + 0xB0), (s16) (temp_a3 - 0x32), (s16) (temp_a2 + 0xD4), temp_a3);
        temp_f20 = *(f32 *)0x8022ED74;
        temp2 = (s16)temp_v1_2_b;
func_80227A24_code_80222D60(temp_s3, temp2, 0, temp_f20, temp_f20, temp_f20, (s32) (*(u8 *)((s8 *)temp_s0_3_1 + 0xA)), 0);
        temp2 = (s16)temp_v1_2_b;
func_80227A24_code_80222D60(temp_s3, temp2, 0, temp_f20, temp_f20, temp_f20, 0xB, (s32) (*(u8 *)((s8 *)temp_s0_3_1 + 0xA)));
        func_800EABB0(0, 0, 0x140, 0xF0);
        temp_s3_2 = func_800EA908(0xBF);
        sprintf((void *)0x800BCFB6 + 1, 0x8022EA70, temp_s3_2, (*(u16 *)((s8 *)temp_s0_3_1 + 0x36C)), func_800EA908(0xC0), (s32) (*(u16 *)((s8 *)temp_s0_3_1 + 0x368)), func_800EA908(0xC1), (s32) (*(u16 *)((s8 *)temp_s0_3_1 + 0x36A)));
        func_80057B60((void *)0x800BCFB6 + 1, (void *)0x800BCFB6 - 0xBE6, 0xFFFF);
        func_802247E0((void *)0x800BCFB6 - 0xBC6, func_80057108((*(u8 *)((s8 *)((void *)0x800BCFB6) + (-8)))) & 0xFF);
        func_80225034_code_80222D60((void *)0x800BCFB6 - 0xBC6, (*(u8 *)((s8 *)((void *)0x800BCFB6) + 0xE8)) == 0xF, 0x1000);
        temp_s3_2 = func_800EA908(0xA4);
func_80224D84_code_80222D60(temp_s3_2, (void *)0x800BCFB6 - 0xBC6, 0xFFFF);
        temp_v1_2 = 0xDE;
    }
func_80224D84_code_80222D60(func_800EA908(temp_v1_2), (void *)0x800BC508, 0xFFFF);
    temp_v1 = var_s6 - 1;
    if (temp_v1 >= 0x2AU) {
        return func_80241164_code_8022EED0(var_s5);
    }
    return (*(s32 *)((s8 *)((temp_v1 * 4) + 0x80230000) + (-0x1288)));
}
