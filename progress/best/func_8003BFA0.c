/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

s32 func_80049530(s32);                             /* extern */
M2C_UNK func_8004AD48(void *);                      /* extern */
M2C_UNK func_8004AD9C(void *);                      /* extern */
M2C_UNK func_8004ADC0(void *, M2C_UNK *);           /* extern */
M2C_UNK func_8006EA48(void *, s32, s32);            /* extern */
extern s16 D_800B26F0;
extern s16 D_800B26F2;
extern u8 D_800B26F4[];
extern M2C_UNK D_800B2700;
extern u16 D_800B2702;
extern s32 D_800B2850;
extern s32 D_800B2854;

void func_8003BFA0(void *arg0, void *arg1) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;
    s32 var_a2_2;
    void *temp_s0;
    void *temp_s2;

    if (M2C_FIELD(arg0, M2C_UNK **, 0xEC) != NULL) {
        if ((M2C_FIELD(arg0, u8 *, 0x98) != 0) && (M2C_FIELD(arg0, u8 *, 0x24C) == 0)) {
            temp_s2 = M2C_FIELD(arg1, M2C_UNK **, 0x14);
            temp_a0 = (M2C_FIELD(arg0, s32 *, 0xDC) - ((s32) M2C_FIELD(arg0, s32 *, 0x28) / 256)) - M2C_FIELD(arg1, s32 *, 0);
            D_800B26F0 = M2C_FIELD(arg1, u16 *, 4) + ((s32) (temp_a0 * M2C_FIELD(temp_s2, s32 *, 0x90)) / 4096);
            D_800B26F2 = M2C_FIELD(arg1, u16 *, 6) + ((s32) (temp_a0 * M2C_FIELD(temp_s2, s32 *, 0x94)) / 4096);
            M2C_FIELD(D_800B26F4, u16 *, 0) = (u16) M2C_FIELD(arg1, u16 *, 8);
            if ((M2C_FIELD(D_800B26F4, s16 *, -4) > 0) && (M2C_FIELD(D_800B26F4, s16 *, -2) > 0) && (M2C_FIELD(D_800B26F4, s16 *, -4) < M2C_FIELD(temp_s2, s16 *, 0x20))) {
                temp_s0 = temp_s2 + 0x58;
                if (M2C_FIELD(D_800B26F4, s16 *, -2) < M2C_FIELD(temp_s2, s16 *, 0x2A)) {
                    func_8004AD9C((temp_s2 + 0x58));
                    func_8004AD48((temp_s2 + 0x58));
                    func_8004ADC0(D_800B26F4 - 4, &D_800B2700);
                    M2C_FIELD(&D_800B2700, s32 *, 0) = (s32) (M2C_FIELD(&D_800B2700, s32 *, 0) + D_800B2850);
                    M2C_FIELD(&D_800B2700, s32 *, 4) = (s32) (M2C_FIELD(&D_800B2700, s32 *, 4) + D_800B2854);
                    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xEC), u16 *, 0) = (u16) D_800B2702;
                    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xEC), u16 *, 2) = (u16) M2C_FIELD(&D_800B2700, u16 *, 6);
                    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xEC), u16 *, 4) = (u16) M2C_FIELD(&D_800B2700, u16 *, 0xA);
                    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xEC), u16 *, 0xC) = (u16) M2C_FIELD(arg0, u16 *, 0xCE);
                    if (M2C_FIELD(temp_s2, u16 *, 0xA8) != 0) {
                        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xEC), u16 *, 0xA) = (u16) M2C_FIELD(arg1, u16 *, 0x24);
                        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xEC), u16 *, 8) = (u16) M2C_FIELD(arg1, u16 *, 0x22);
                    } else {
                        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xEC), u16 *, 0xA) = (u16) -(s32) M2C_FIELD(temp_s2, u16 *, 0xA);
                        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xEC), u16 *, 8) = (u16) -(s32) M2C_FIELD(temp_s2, u16 *, 8);
                    }
                    if (M2C_FIELD(arg0, s16 *, 0x11C) == 6) {
                        temp_v0 = func_80049530((s32) (M2C_FIELD(arg0, s16 *, 0x7C) * 3) >> 1) * 0x4B0;
                        func_8006EA48(M2C_FIELD(arg0, M2C_UNK **, 0xEC), 0x4B, temp_v0 >> 0x10);
                    }
                    temp_v1 = M2C_FIELD(arg0, s32 *, 0x1F4);
                    if (temp_v1 != M2C_FIELD(arg0, s32 *, 0x1F8)) {
                        var_a2_2 = temp_v1 * 5;
                        var_a2 = var_a2_2 * 15;
                        temp_v0 = var_a2;
                        if (temp_v0 >= 0) {
                            temp_v0 = var_a2;
                        } else {
                            temp_v0 = var_a2 + 0xFFF;
                        }
                        temp_v0 = temp_v0 * 0x10;
                        temp_v0 >>= 0x10;
                        func_8006EA48(M2C_FIELD(arg0, M2C_UNK **, 0xEC), temp_v0, temp_v0);
                        M2C_FIELD(arg0, s32 *, 0x1F8) = (s32) M2C_FIELD(arg0, s32 *, 0x1F4);
                    }
                    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xEC), s8 *, 0x19) = 1;
                    return;
                }
            }
        }
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xEC), s8 *, 0x19) = 0;
    }
}
