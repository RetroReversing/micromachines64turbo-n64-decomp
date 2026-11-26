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

M2C_UNK func_80031B14(M2C_UNK);                     /* extern */
M2C_UNK func_800572EC(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_80059360(M2C_UNK *, s32);              /* extern */
u8 func_80068578(M2C_UNK);                          /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
s32 func_800EA908(M2C_UNK);                         /* extern */
s32 func_80225150_code_80222D60(u16);               /* extern */
s32 func_8022517C_code_80222D60(u16);               /* extern */
M2C_UNK func_802255C8_code_80222D60(s32);           /* extern */
M2C_UNK func_8022650C_code_80222D60(); /* extern */
M2C_UNK func_8023A88C();                            /* extern */
extern void *D_80096A0C;
extern s32 D_80096B14;
extern M2C_UNK D_800BBC64;
extern M2C_UNK D_800BBDF4;
extern M2C_UNK D_800BBDFE;
extern M2C_UNK D_800BBE00;
extern M2C_UNK D_800BBE0B;
extern u8 D_800BBE0D;
extern M2C_UNK D_802288C0_code_80222D60;

void func_802265F8_code_80222D60(void) {
    s32 temp_s0;
    s32 temp_s1;
    u8 temp_v0;
    u8 temp_v0_2;

    temp_s1 = func_80225150_code_80222D60(M2C_FIELD(&D_800BBDFE, u16 *, 0));
    temp_s0 = func_8022517C_code_80222D60(M2C_FIELD(&D_800BBDFE, u16 *, 0));
    if (temp_s1 == 2) {
        func_8022650C_code_80222D60(6);
        func_800E6C9C(6, 3);
        goto block_19;
    }
    M2C_FIELD(&D_800BBE0B, u8 *, 0) = func_80068578(0x9000);
    if ((M2C_FIELD(&D_800BBE0B, u8 *, 2) != 0) || !((1 << M2C_FIELD(&D_800BBE0B, u8 *, 0)) & M2C_FIELD(&D_800BBE0B, s32 *, -0xB))) {
        if (temp_s1 == 1) {
            if (M2C_FIELD(D_80096A0C, u8 *, 0x84) == 8) {
                func_80059360(&D_800BBC64, func_800EA908(0xDB));
                return;
            }
            M2C_FIELD((D_80096A0C + (M2C_FIELD(D_80096A0C, u8 *, 0x86) * 0x10)), u8 *, 0x298A) = (u8) M2C_FIELD(D_80096A0C, u8 *, 0x84);
            M2C_FIELD((D_80096A0C + M2C_FIELD(D_80096A0C, u8 *, 0x86)), u8 *, 0x2964) = (u8) M2C_FIELD(D_80096A0C, u8 *, 0x84);
            if (D_800BBE0D != 0) {
                if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 8) {
                    temp_v0 = M2C_FIELD(D_80096A0C, u8 *, 0x86);
                    M2C_FIELD((D_80096A0C + temp_v0), u8 *, 0x2964) = (u8) M2C_FIELD((D_80096A0C + (temp_v0 * 0x10)), u8 *, 0x298A);
                }
            } else {
                *(&D_800BBDF4 + M2C_FIELD(&D_800BBE0B, u8 *, 0)) = M2C_FIELD(D_80096A0C, u8 *, 0x86);
            }
            func_802255C8_code_80222D60(temp_s0);
            M2C_FIELD(&D_800BBE00, s32 *, 0) = (s32) ((1 << M2C_FIELD(&D_800BBE00, u8 *, 0xB)) | M2C_FIELD(&D_800BBE00, s32 *, 0));
            func_8023A88C();
            M2C_FIELD(&D_800BBE00, u8 *, 9) = 4U;
            return;
        }
        M2C_FIELD((D_80096A0C + (M2C_FIELD(D_80096A0C, u8 *, 0x86) * 0x10)), u8 *, 0x298A) = (u8) *(&D_802288C0_code_80222D60 + M2C_FIELD(&D_800BBDFE, u16 *, 0));
        M2C_FIELD((D_80096A0C + M2C_FIELD(D_80096A0C, u8 *, 0x86)), u8 *, 0x2964) = (u8) *(&D_802288C0_code_80222D60 + M2C_FIELD(&D_800BBDFE, u16 *, 0));
        if (M2C_FIELD(&D_800BBDFE, u8 *, 0xF) != 0) {
            if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 8) {
                temp_v0_2 = M2C_FIELD(D_80096A0C, u8 *, 0x86);
                M2C_FIELD((D_80096A0C + temp_v0_2), u8 *, 0x2964) = (u8) M2C_FIELD((D_80096A0C + (temp_v0_2 * 0x10)), u8 *, 0x298A);
            }
        } else {
            *(&D_800BBDF4 + M2C_FIELD(&D_800BBE0B, u8 *, 0)) = M2C_FIELD(D_80096A0C, u8 *, 0x86);
        }
        M2C_FIELD(&D_800BBE00, s32 *, 0) = (s32) ((1 << M2C_FIELD(&D_800BBE00, u8 *, 0xB)) | M2C_FIELD(&D_800BBE00, s32 *, 0));
        if ((M2C_FIELD((D_80096A0C + (*(&D_802288C0_code_80222D60 + M2C_FIELD(&D_800BBE00, u16 *, -2)) * 0x510)), u8 *, 0xB3) == 0) && (D_80096B14 == 2)) {
            M2C_FIELD(&D_800BBE00, u8 *, 8) = (u8) M2C_FIELD(&D_800BBE00, u8 *, 9);
            M2C_FIELD(&D_800BBE00, u8 *, 9) = 1U;
            M2C_FIELD(&D_800BBE00, s8 *, 0xA) = 8;
            func_800572EC(&D_800BBE00 + 4, 3, 0xF, 0, 0, -0xA0, 1);
block_19:
            func_80031B14(0xA);
            return;
        }
        func_8022650C_code_80222D60(3, &D_800BBE00, 1);
    }
}
