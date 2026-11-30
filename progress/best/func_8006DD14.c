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

void func_8004AAC0(void *, void *); /* matched callee */
void func_8004B2EC(void *, void *); /* matched callee */
s32 osVirtualToPhysical(s32); /* matched callee */
M2C_UNK func_800D9FB8(M2C_UNK *, s16, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_205CCC0;
extern M2C_UNK D_20608C0;
extern M2C_UNK D_2060CC0;
extern M2C_UNK D_20626A0;
extern M2C_UNK D_20630A0;
extern M2C_UNK D_20638A0;
extern M2C_UNK D_20654C0;
extern M2C_UNK D_20656C0;
extern M2C_UNK D_20787C0;
extern M2C_UNK D_2089BF0;
extern M2C_UNK D_800974E8;
extern M2C_UNK D_800974F8;
extern s32 *D_800AD1E4;
extern void *D_800AD200;
extern void *D_800C2F20;
extern M2C_UNK D_800C2F30;
extern s32 D_800C2F40;
extern s32 D_800C2F44;

void func_8006DD14(void *arg0) {
    s16 sp10[6];
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    void *var_v1;
    s16 temp_a0_4;
    s16 temp_v1_14;
    s16 temp_v1_29;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_a1_6;
    void *temp_a1_7;
    void *temp_a1_8;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_20;
    void *temp_v1_21;
    void *temp_v1_22;
    void *temp_v1_23;
    void *temp_v1_24;
    void *temp_v1_25;
    void *temp_v1_26;
    void *temp_v1_27;
    void *temp_v1_28;
    void *temp_v1_2;
    void *temp_v1_30;
    void *temp_v1_31;
    void *temp_v1_32;
    void *temp_v1_33;
    void *temp_v1_34;
    void *temp_v1_35;
    void *temp_v1_36;
    void *temp_v1_37;
    void *temp_v1_38;
    void *temp_v1_39;
    void *temp_v1_3;
    void *temp_v1_40;
    void *temp_v1_41;
    void *temp_v1_42;
    void *temp_v1_43;
    void *temp_v1_44;
    void *temp_v1_45;
    void *temp_v1_46;
    void *temp_v1_47;
    void *temp_v1_48;
    void *temp_v1_49;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_a1;
    s32 temp_a0;
    short temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1_10;
    s32 temp_a1_11;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s5;
    s32 var_s6;
    s32 var_v0;
    void *temp_a1_9;

    var_s6 = 0;
    var_s5 = 0x20;
    if ((u32) (M2C_FIELD(arg0, u16 *, 0x1A) - 0x22) < 4U) {
        var_s6 = 1;
        temp_v1 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        temp_v1_2 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_2 + 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xFCFFFFFF;
        M2C_FIELD(temp_v1_2, s32 *, 4) = 0xFFFCF279;
        temp_v1_3 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_3 + 8;
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBA000E02;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 0x8000;
        temp_v1_4 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_4 + 8;
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xFD500000;
        M2C_FIELD(temp_v1_4, s32 *, 4) = (s32) *((M2C_UNK *)((s8 *)&D_800974E8 + ((s16) M2C_FIELD(arg0, u16 *, 0x1A) * 4)));
        temp_v1_5 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_5 + 8;
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xF5500000;
        M2C_FIELD(temp_v1_5, s32 *, 4) = 0x07080200;
        temp_v1_6 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_6 + 8;
        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
        temp_v1_7 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_7 + 8;
        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xF3000000;
        M2C_FIELD(temp_v1_7, s32 *, 4) = 0x073FF200;
        temp_v0 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v0 + 8;
        M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
        temp_v1_8 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_8 + 8;
        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xF5400800;
        M2C_FIELD(temp_v1_8, s32 *, 4) = 0x80200;
        temp_v1_9 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_9 + 8;
        M2C_FIELD(temp_v1_9, s32 *, 0) = 0xF2000000;
        M2C_FIELD(temp_v1_9, s32 *, 4) = 0xFC0FC;
        temp_v1_10 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_10 + 8;
        M2C_FIELD(temp_v1_10, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_10, s32 *, 4) = (s32) *((M2C_UNK *)((s8 *)&D_800974F8 + ((s16) M2C_FIELD(arg0, u16 *, 0x1A) * 4)));
        temp_v1_11 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_11 + 8;
        M2C_FIELD(temp_v1_11, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v1_11, s32 *, 4) = 0;
        temp_v1_12 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_12 + 8;
        M2C_FIELD(temp_v1_12, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v1_12, s32 *, 4) = 0x07000000;
        temp_v0_2 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v0_2 + 8;
        M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
        temp_v1_13 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_13 + 8;
        M2C_FIELD(temp_v1_13, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v1_13, s32 *, 4) = 0x0703C000;
        temp_v0_3 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v0_3 + 8;
        M2C_FIELD(temp_v0_3, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
        var_s5 = 0x40;
    } else {
        temp_v1_14 = (s16) M2C_FIELD(arg0, u16 *, 0x1A);
        if (temp_v1_14 == 0x44) {
            temp_v1_15 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_15 + 8;
            M2C_FIELD(temp_v1_15, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_15, s32 *, 4) = 0;
            temp_a1 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_a1 + 8;
            M2C_FIELD(temp_a1, s32 *, 0) = 0xFA000000;
            M2C_FIELD(temp_a1, s32 *, 4) = (s32) ((M2C_FIELD(arg0, u8 *, 0x14) << 0x18) | (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) | (M2C_FIELD(arg0, u8 *, 0x16) << 8) | M2C_FIELD(arg0, u8 *, 0x17));
            temp_v1_16 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_16 + 8;
            M2C_FIELD(temp_v1_16, s32 *, 0) = 0xFD900000;
            M2C_FIELD(temp_v1_16, M2C_UNK **, 4) = &D_20638A0;
            goto block_6;
        }
        if (temp_v1_14 == 0x45) {
            temp_v1_17 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_17 + 8;
            M2C_FIELD(temp_v1_17, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_17, s32 *, 4) = 0;
            temp_a1_2 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_a1_2 + 8;
            M2C_FIELD(temp_a1_2, s32 *, 0) = 0xFA000000;
            M2C_FIELD(temp_a1_2, s32 *, 4) = (s32) ((M2C_FIELD(arg0, u8 *, 0x14) << 0x18) | (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) | (M2C_FIELD(arg0, u8 *, 0x16) << 8) | M2C_FIELD(arg0, u8 *, 0x17));
            temp_v1_18 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_18 + 8;
            M2C_FIELD(temp_v1_18, s32 *, 0) = 0xFD900000;
            M2C_FIELD(temp_v1_18, M2C_UNK **, 4) = &D_20630A0;
block_6:
            temp_v1_19 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_19 + 8;
            M2C_FIELD(temp_v1_19, s32 *, 0) = 0xF5900000;
            M2C_FIELD(temp_v1_19, s32 *, 4) = 0x07080200;
            temp_v1_20 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_20 + 8;
            M2C_FIELD(temp_v1_20, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_20, s32 *, 4) = 0;
            temp_v1_21 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_21 + 8;
            M2C_FIELD(temp_v1_21, s32 *, 0) = 0xF3000000;
            M2C_FIELD(temp_v1_21, s32 *, 4) = 0x073FF200;
            temp_v0_4 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v0_4 + 8;
            M2C_FIELD(temp_v0_4, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
            temp_v1_22 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_22 + 8;
            M2C_FIELD(temp_v1_22, s32 *, 0) = 0xF5800800;
            M2C_FIELD(temp_v1_22, s32 *, 4) = 0x80200;
            temp_v1_23 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_23 + 8;
            M2C_FIELD(temp_v1_23, s32 *, 0) = 0xF2000000;
            M2C_FIELD(temp_v1_23, s32 *, 4) = 0xFC0FC;
            var_s5 = 0x40;
        } else {
            if ((s16) M2C_FIELD(arg0, u16 *, 0x1A) == 0x47) {
                temp_v1_24 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_24 + 8;
                M2C_FIELD(temp_v1_24, s32 *, 0) = 0xE7000000;
                M2C_FIELD(temp_v1_24, s32 *, 4) = 0;
                temp_a1_3 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_a1_3 + 8;
                M2C_FIELD(temp_a1_3, s32 *, 0) = 0xFA000000;
                M2C_FIELD(temp_a1_3, s32 *, 4) = (s32) ((M2C_FIELD(arg0, u8 *, 0x14) << 0x18) | (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) | (M2C_FIELD(arg0, u8 *, 0x16) << 8) | M2C_FIELD(arg0, u8 *, 0x17));
                temp_v1_25 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_25 + 8;
                M2C_FIELD(temp_v1_25, s32 *, 0) = 0xFD900000;
                M2C_FIELD(temp_v1_25, M2C_UNK **, 4) = &D_20626A0;
            } else {
                if ((u32) (M2C_FIELD(arg0, u16 *, 0x1A) - 0x30) < 0x10U) {
                    temp_v1_26 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                    M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_26 + 8;
                    M2C_FIELD(temp_v1_26, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(temp_v1_26, s32 *, 4) = 0;
                    temp_a1_4 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                    M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_a1_4 + 8;
                    M2C_FIELD(temp_a1_4, s32 *, 0) = 0xFA000000;
                    M2C_FIELD(temp_a1_4, s32 *, 4) = (s32) ((M2C_FIELD(arg0, u8 *, 0x14) << 0x18) | (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) | (M2C_FIELD(arg0, u8 *, 0x16) << 8) | M2C_FIELD(arg0, u8 *, 0x17));
                    var_a1 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                    M2C_FIELD(&D_800AD1E4, s32 **, 0) = var_a1 + 8;
                    M2C_FIELD(var_a1, s32 *, 0) = 0xFD900000;
                    var_v1 = &D_20608C0;
                    var_v0 = (s16) M2C_FIELD(arg0, u16 *, 0x1A) << 9;
                    goto block_24;
                }
                if ((u32) (M2C_FIELD(arg0, u16 *, 0x1A) - 0x40) < 4U) {
                    temp_v1_27 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                    M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_27 + 8;
                    M2C_FIELD(temp_v1_27, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(temp_v1_27, s32 *, 4) = 0;
                    temp_v1_28 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                    M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_28 + 8;
                    M2C_FIELD(temp_v1_28, s32 *, 0) = 0xFA000000;
                    M2C_FIELD(temp_v1_28, s32 *, 4) = -1;
                    var_a1 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                    M2C_FIELD(&D_800AD1E4, s32 **, 0) = var_a1 + 8;
                    M2C_FIELD(var_a1, s32 *, 0) = 0xFD900000;
                    var_v1 = &D_205CCC0;
                    var_v0 = (s16) M2C_FIELD(arg0, u16 *, 0x1A) << 9;
                    goto block_24;
                }
                if ((u32) (M2C_FIELD(arg0, u16 *, 0x1A) - 0x26) >= 8U) {
                    temp_v1_29 = (s16) M2C_FIELD(arg0, u16 *, 0x1A);
                    if (temp_v1_29 == 0x2E) {
                        temp_v1_30 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_30 + 8;
                        M2C_FIELD(temp_v1_30, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_30, s32 *, 4) = 0;
                        temp_a1_5 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_a1_5 + 8;
                        M2C_FIELD(temp_a1_5, s32 *, 0) = 0xFA000000;
                        M2C_FIELD(temp_a1_5, s32 *, 4) = (s32) ((M2C_FIELD(arg0, u8 *, 0x14) << 0x18) | (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) | (M2C_FIELD(arg0, u8 *, 0x16) << 8) | M2C_FIELD(arg0, u8 *, 0x17));
                        temp_v1_31 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_31 + 8;
                        M2C_FIELD(temp_v1_31, s32 *, 0) = 0xFD900000;
                        M2C_FIELD(temp_v1_31, M2C_UNK **, 4) = &D_20656C0;
                    } else if (temp_v1_29 == 0x2F) {
                        temp_v1_32 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_32 + 8;
                        M2C_FIELD(temp_v1_32, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_32, s32 *, 4) = 0;
                        temp_a1_6 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_a1_6 + 8;
                        M2C_FIELD(temp_a1_6, s32 *, 0) = 0xFA000000;
                        M2C_FIELD(temp_a1_6, s32 *, 4) = (s32) ((M2C_FIELD(arg0, u8 *, 0x14) << 0x18) | (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) | (M2C_FIELD(arg0, u8 *, 0x16) << 8) | M2C_FIELD(arg0, u8 *, 0x17));
                        temp_v1_33 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_33 + 8;
                        M2C_FIELD(temp_v1_33, s32 *, 0) = 0xFD900000;
                        M2C_FIELD(temp_v1_33, M2C_UNK **, 4) = &D_20654C0;
                    } else if ((s16) M2C_FIELD(arg0, u16 *, 0x1A) == 0x46) {
                        temp_v1_34 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_34 + 8;
                        M2C_FIELD(temp_v1_34, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_34, s32 *, 4) = 0;
                        temp_a1_7 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_a1_7 + 8;
                        M2C_FIELD(temp_a1_7, s32 *, 0) = 0xFA000000;
                        M2C_FIELD(temp_a1_7, s32 *, 4) = (s32) ((M2C_FIELD(arg0, u8 *, 0x14) << 0x18) | (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) | (M2C_FIELD(arg0, u8 *, 0x16) << 8) | M2C_FIELD(arg0, u8 *, 0x17));
                        temp_v1_35 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_35 + 8;
                        M2C_FIELD(temp_v1_35, s32 *, 0) = 0xFD900000;
                        M2C_FIELD(temp_v1_35, M2C_UNK **, 4) = &D_20787C0;
                    } else {
                        temp_v1_36 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_36 + 8;
                        M2C_FIELD(temp_v1_36, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_36, s32 *, 4) = 0;
                        temp_v1_37 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_37 + 8;
                        M2C_FIELD(temp_v1_37, s32 *, 0) = 0xFA000000;
                        M2C_FIELD(temp_v1_37, s32 *, 4) = 0x191919A0;
                        var_a1 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                        M2C_FIELD(&D_800AD1E4, s32 **, 0) = var_a1 + 8;
                        M2C_FIELD(var_a1, s32 *, 0) = 0xFD900000;
                        var_v0 = (s16) M2C_FIELD(arg0, u16 *, 0x1A) << 9;
                        var_v1 = &D_2089BF0;
                        goto block_24;
                    }
                } else {
                    temp_v1_38 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                    M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_38 + 8;
                    M2C_FIELD(temp_v1_38, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(temp_v1_38, s32 *, 4) = 0;
                    temp_a1_8 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                    M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_a1_8 + 8;
                    M2C_FIELD(temp_a1_8, s32 *, 0) = 0xFA000000;
                    M2C_FIELD(temp_a1_8, s32 *, 4) = (s32) ((M2C_FIELD(arg0, u8 *, 0x14) << 0x18) | (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) | (M2C_FIELD(arg0, u8 *, 0x16) << 8) | M2C_FIELD(arg0, u8 *, 0x17));
                    var_a1 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
                    M2C_FIELD(&D_800AD1E4, s32 **, 0) = var_a1 + 8;
                    M2C_FIELD(var_a1, s32 *, 0) = 0xFD900000;
                    var_v1 = &D_2060CC0;
                    var_v0 = (s16) M2C_FIELD(arg0, u16 *, 0x1A) << 9;
block_24:
                    M2C_FIELD(var_a1, M2C_UNK **, 4) = (void *) (var_v0 + var_v1);
                }
            }
            temp_v1_39 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_39 + 8;
            M2C_FIELD(temp_v1_39, s32 *, 0) = 0xF5900000;
            M2C_FIELD(temp_v1_39, s32 *, 4) = 0x07080200;
            temp_v1_40 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_40 + 8;
            M2C_FIELD(temp_v1_40, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_40, s32 *, 4) = 0;
            temp_v1_41 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_41 + 8;
            M2C_FIELD(temp_v1_41, s32 *, 0) = 0xF3000000;
            M2C_FIELD(temp_v1_41, s32 *, 4) = 0x070FF400;
            temp_v0_5 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v0_5 + 8;
            M2C_FIELD(temp_v0_5, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v0_5, s32 *, 4) = 0;
            temp_v1_42 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_42 + 8;
            M2C_FIELD(temp_v1_42, s32 *, 0) = 0xF5800400;
            M2C_FIELD(temp_v1_42, s32 *, 4) = 0x80200;
            temp_v1_43 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
            M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_43 + 8;
            M2C_FIELD(temp_v1_43, s32 *, 0) = 0xF2000000;
            M2C_FIELD(temp_v1_43, s32 *, 4) = 0x7C07C;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x18) == 0) {
        func_8004AAC0(arg0 + 8, &sp10);
        sp24 = (s32) M2C_FIELD(arg0, s16 *, 0);
        sp28 = (s32) M2C_FIELD(arg0, s16 *, 2);
        sp2C = M2C_FIELD(arg0, s16 *, 4) - 5;
        temp_a1_9 = M2C_FIELD(D_800AD200, M2C_UNK **, 0x11308);
        D_800C2F20 = temp_a1_9;
        M2C_FIELD(D_800AD200, M2C_UNK **, 0x11308) = (void *) ((u8 *) M2C_FIELD(D_800AD200, M2C_UNK **, 0x11308) + 0x40);
        func_8004B2EC(&sp10, temp_a1_9);
        temp_s1 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_s1 + 8;
        M2C_FIELD(temp_s1, s32 *, 0) = 0x01040040;
        temp_s0 = osVirtualToPhysical((s32) D_800C2F20);
        M2C_FIELD(temp_s1, s32 *, 4) = (s32) ((temp_s0 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
        temp_a0 = M2C_FIELD(D_800AD200, s32 *, 0x1130C);
        D_800C2F40 = temp_a0;
        M2C_FIELD(D_800AD200, s32 *, 0x1130C) = (s32) (M2C_FIELD(D_800AD200, s32 *, 0x1130C) + 0x40);
        temp_s0_2 = osVirtualToPhysical(temp_a0);
        D_800C2F44 = (temp_s0_2 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000;
        temp_a1_10 = (s16) M2C_FIELD(arg0, u16 *, 0x10) / 2;
        temp_a0_2 = (s16) M2C_FIELD(arg0, u16 *, 0x12) / 2;
        temp_a1_11 = -temp_a1_10;
        M2C_FIELD(D_800C2F40, s16 *, 0) = (s16) temp_a1_11;
        temp_a0_3 = -temp_a0_2;
        M2C_FIELD(D_800C2F40, s16 *, 2) = (s16) temp_a0_3;
        M2C_FIELD(D_800C2F40, s16 *, 4) = 0;
        M2C_FIELD(D_800C2F40, s16 *, 6) = 0;
        M2C_FIELD(D_800C2F40, s16 *, 8) = 0;
        M2C_FIELD(D_800C2F40, s16 *, 0xA) = 0;
        M2C_FIELD(D_800C2F40, s8 *, 0xC) = 0xFF;
        M2C_FIELD(D_800C2F40, s8 *, 0xD) = 0xFF;
        M2C_FIELD(D_800C2F40, s8 *, 0xE) = 0xFF;
        M2C_FIELD(D_800C2F40, s8 *, 0xF) = 0xFF;
        M2C_FIELD(D_800C2F40, s16 *, 0x10) = (s16) temp_a1_10;
        M2C_FIELD(D_800C2F40, s16 *, 0x12) = (s16) temp_a0_3;
        M2C_FIELD(D_800C2F40, s16 *, 0x14) = 0;
        M2C_FIELD(D_800C2F40, s16 *, 0x16) = 0;
        temp_a0_4 = var_s5 << 6;
        M2C_FIELD(D_800C2F40, s16 *, 0x18) = temp_a0_4;
        M2C_FIELD(D_800C2F40, s16 *, 0x1A) = 0;
        M2C_FIELD(D_800C2F40, s8 *, 0x1C) = 0xFF;
        M2C_FIELD(D_800C2F40, s8 *, 0x1D) = 0xFF;
        M2C_FIELD(D_800C2F40, s8 *, 0x1E) = 0xFF;
        M2C_FIELD(D_800C2F40, s8 *, 0x1F) = 0xFF;
        M2C_FIELD(D_800C2F40, s16 *, 0x20) = (s16) temp_a1_10;
        M2C_FIELD(D_800C2F40, s16 *, 0x22) = (s16) temp_a0_2;
        M2C_FIELD(D_800C2F40, s16 *, 0x24) = 0;
        M2C_FIELD(D_800C2F40, s16 *, 0x26) = 0;
        M2C_FIELD(D_800C2F40, s16 *, 0x28) = temp_a0_4;
        M2C_FIELD(D_800C2F40, s16 *, 0x2A) = temp_a0_4;
        M2C_FIELD(D_800C2F40, s8 *, 0x2C) = 0xFF;
        M2C_FIELD(D_800C2F40, s8 *, 0x2D) = 0xFF;
        M2C_FIELD(D_800C2F40, s8 *, 0x2E) = 0xFF;
        M2C_FIELD(D_800C2F40, s8 *, 0x2F) = 0xFF;
        M2C_FIELD(D_800C2F40, s16 *, 0x30) = (s16) temp_a1_11;
        M2C_FIELD(D_800C2F40, s16 *, 0x32) = (s16) temp_a0_2;
        M2C_FIELD(D_800C2F40, s16 *, 0x34) = 0;
        M2C_FIELD(D_800C2F40, s16 *, 0x36) = 0;
        M2C_FIELD(D_800C2F40, s16 *, 0x38) = 0;
        M2C_FIELD(D_800C2F40, s16 *, 0x3A) = temp_a0_4;
        M2C_FIELD(D_800C2F40, s8 *, 0x3C) = 0xFF;
        M2C_FIELD(D_800C2F40, s8 *, 0x3D) = 0xFF;
        M2C_FIELD(D_800C2F40, s8 *, 0x3E) = 0xFF;
        M2C_FIELD(D_800C2F40, s8 *, 0x3F) = 0xFF;
        temp_v1_44 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_44 + 8;
        M2C_FIELD(temp_v1_44, s32 *, 0) = 0x0400103F;
        M2C_FIELD(temp_v1_44, s32 *, 4) = (s32) D_800C2F44;
        temp_v1_45 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_45 + 8;
        M2C_FIELD(temp_v1_45, s32 *, 0) = 0xB1000204;
        M2C_FIELD(temp_v1_45, s32 *, 4) = 0x406;
        temp_v1_46 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_46 + 8;
        M2C_FIELD(temp_v1_46, s32 *, 0) = 0xBD000000;
        M2C_FIELD(temp_v1_46, s32 *, 4) = 0;
    } else {
        M2C_FIELD(&D_800C2F30, s32 *, 0) = (s32) M2C_FIELD(arg0, s16 *, 0);
        M2C_FIELD(&D_800C2F30, s32 *, 4) = (s32) M2C_FIELD(arg0, s16 *, 2);
        M2C_FIELD(&D_800C2F30, s32 *, 8) = (s32) (M2C_FIELD(arg0, s16 *, 4) - 5);
        func_800D9FB8(&D_800C2F30, (s16) M2C_FIELD(arg0, u16 *, 0x10), 0x20, 0x20);
    }
    if ((var_s6 & 0xFF) == 1) {
        temp_v1_47 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_47 + 8;
        M2C_FIELD(temp_v1_47, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_47, s32 *, 4) = 0;
        temp_v1_48 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_48 + 8;
        M2C_FIELD(temp_v1_48, s32 *, 0) = 0xFCFFB3FF;
        M2C_FIELD(temp_v1_48, s32 *, 4) = 0xFF65FEFF;
        temp_v1_49 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_49 + 8;
        M2C_FIELD(temp_v1_49, s32 *, 0) = 0xBA000E02;
        M2C_FIELD(temp_v1_49, s32 *, 4) = 0;
    }
}
