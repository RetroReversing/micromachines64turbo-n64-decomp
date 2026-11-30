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

s32 func_80231394_code_8022EED0();
s32 osVirtualToPhysical();
extern void *D_800AD1E4;
extern void *D_800AD200;
extern char D_802440C8[];
extern char D_80246154[];
extern char D_80246156[];
extern char D_8024A220[];
extern char D_8024A221[];
extern char D_8024A222[];

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
void func_80231464_code_8022EED0(s32 arg0, s32 arg1) {
    u8 *__base_D_802440C8;
    s32 __index_D_802440C8;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s1_2;
s32 __repair_phase_temp_s1_2;
    
    s32 temp_s2;
s32 __repair_phase_temp_s2;
    
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_t7;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_t0;
    s32 var_t2;
    void *temp_a0;
    void *temp_s1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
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
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    s32 temp;
    s32 temp2_unused;

    temp_s1 = M2C_FIELD(D_800AD200, s32 **, 0x1130C);
    M2C_FIELD(D_800AD200, s32 **, 0x1130C) = (void *) (temp_s1 + 0x190);
    temp_s0 = osVirtualToPhysical(temp_s1);
    temp_t7 = (temp_s0 - osVirtualToPhysical(D_800AD200)) + 0x01000000;
    var_t2 = 0;
    var_t0 = 0;
    do {
        temp_a3 = (var_t2 + arg1) & 0xFFFF;
        do {
            temp = var_t0 & 0xFFFF;
            temp_a2 = var_t0 + arg0;
            temp_a2 &= 0xFFFF;
            temp_v1_2 = temp_a2 * 2;
            
            M2C_FIELD((((((var_t2 & 0xFFFF) + ((var_t2 & 0xFFFF) * 4)) + temp) * 0x10) + temp_s1), s16 *, 0) = (s16) (temp_a2 << 5);
            __index_D_802440C8 = temp_a3 * 0x72;
            __base_D_802440C8 = D_802440C8;
            M2C_FIELD((((((var_t2 & 0xFFFF) + ((var_t2 & 0xFFFF) * 4)) + temp) * 0x10) + temp_s1), u16 *, 2) = (u16) *(u16 *)(temp_v1_2 + (__base_D_802440C8 + __index_D_802440C8));
            M2C_FIELD((((((var_t2 & 0xFFFF) + ((var_t2 & 0xFFFF) * 4)) + temp) * 0x10) + temp_s1), s16 *, 4) = (s16) (temp_a3 << 5);
            M2C_FIELD((((((var_t2 & 0xFFFF) + ((var_t2 & 0xFFFF) * 4)) + temp) * 0x10) + temp_s1), s16 *, 6) = 0;do{
            temp_v1_3 = (temp * 4);}while(0); temp_v1_3 += ((var_t2 & 0xFFFF) * 0x14);
            M2C_FIELD((((((var_t2 & 0xFFFF) + ((var_t2 & 0xFFFF) * 4)) + temp) * 0x10) + temp_s1), u16 *, 8) = (u16) *(u16 *)(D_80246154 + temp_v1_3);
            M2C_FIELD((((((var_t2 & 0xFFFF) + ((var_t2 & 0xFFFF) * 4)) + temp) * 0x10) + temp_s1), u16 *, 0xA) = (u16) *(u16 *)(D_80246156 + temp_v1_3);
            temp_a1 = temp_v1_2 + temp_a2 + (temp_a3 * 0xAB);
            M2C_FIELD((((((var_t2 & 0xFFFF) + ((var_t2 & 0xFFFF) * 4)) + temp) * 0x10) + temp_s1), u8 *, 0xC) = (u8) *(D_8024A220 + temp_a1);
            M2C_FIELD((((((var_t2 & 0xFFFF) + ((var_t2 & 0xFFFF) * 4)) + temp) * 0x10) + temp_s1), u8 *, 0xD) = (u8) *(D_8024A221 + temp_a1);
            M2C_FIELD((((((var_t2 & 0xFFFF) + ((var_t2 & 0xFFFF) * 4)) + temp) * 0x10) + temp_s1), u8 *, 0xE) = (u8) *(D_8024A222 + temp_a1);
            var_t0 += 1;
            M2C_FIELD((((((var_t2 & 0xFFFF) + ((var_t2 & 0xFFFF) * 4)) + temp) * 0x10) + temp_s1), u8 *, 0xF) = 0xFF;
        } while ((var_t0 & 0xFFFF) != 5);
        var_t2 += 1;
        var_t0 = 0;
    } while ((var_t2 & 0xFFFF) != 5);
    temp_v1_4 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0x0400658F;
    M2C_FIELD(temp_v1_4, s32 *, 4) = temp_t7;
    temp_v1_5 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBB000301;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0x80008000;
    temp_s2 = arg0 & 0xFFFF;
    temp_s6 = arg1 & 0xFFFF;
    func_80231394_code_8022EED0(temp_s2, temp_s6, temp_a2, temp_a3);
    temp_v1_6 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xB1000C02;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0xA0C;
    temp_s5 = (arg1 + 2) & 0xFFFF;
    func_80231394_code_8022EED0(temp_s2, temp_s5);
    temp_v1_7 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xB1142016;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0x141E20;
    temp_s1_2 = (arg0 + 2) & 0xFFFF;
    func_80231394_code_8022EED0(temp_s1_2, temp_s6);
    temp_v1_8 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xB1041006;
    M2C_FIELD(temp_v1_8, s32 *, 4) = 0x40E10;
    func_80231394_code_8022EED0(temp_s1_2, temp_s5);
    temp_v1_9 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xB118241A;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0x182224;
    temp_v1_10 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xBB000501;
    M2C_FIELD(temp_v1_10, s32 *, 4) = 0x80008000;
    temp_s4 = (arg1 + 1) & 0xFFFF;
    func_80231394_code_8022EED0(temp_s2, temp_s4);
    temp_v1_11 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_11, s32 *, 0) = 0xB10A160C;
    M2C_FIELD(temp_v1_11, s32 *, 4) = 0xA1416;
    temp_s3 = (arg1 + 3) & 0xFFFF;
    func_80231394_code_8022EED0(temp_s2, temp_s3);
    temp_v1_12 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_12, s32 *, 0) = 0xB11E2A20;
    M2C_FIELD(temp_v1_12, s32 *, 4) = 0x1E282A;
    func_80231394_code_8022EED0(temp_s1_2, temp_s4);
    temp_v1_13 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_13, s32 *, 0) = 0xB10E1A10;
    M2C_FIELD(temp_v1_13, s32 *, 4) = 0xE181A;
    func_80231394_code_8022EED0(temp_s1_2, temp_s3);
    temp_v1_14 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_14, s32 *, 0) = 0xB1222E24;
    M2C_FIELD(temp_v1_14, s32 *, 4) = 0x222C2E;
    temp_v1_15 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_15, s32 *, 0) = 0xBB000401;
    M2C_FIELD(temp_v1_15, s32 *, 4) = 0x80008000;
    __repair_phase_temp_s2 = (arg0 + 1) & 0xFFFF;
    func_80231394_code_8022EED0(__repair_phase_temp_s2, temp_s6);
    temp_v1_16 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_16, s32 *, 0) = 0xB1020E04;
    M2C_FIELD(temp_v1_16, s32 *, 4) = 0x20C0E;
    func_80231394_code_8022EED0(__repair_phase_temp_s2, temp_s5);
    temp_v1_17 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_17, s32 *, 0) = 0xB1162218;
    M2C_FIELD(temp_v1_17, s32 *, 4) = 0x162022;
    __repair_phase_temp_s1_2 = (arg0 + 3) & 0xFFFF;
    func_80231394_code_8022EED0(__repair_phase_temp_s1_2, temp_s6);
    temp_v1_18 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_18, s32 *, 0) = 0xB1061208;
    M2C_FIELD(temp_v1_18, s32 *, 4) = 0x61012;
    func_80231394_code_8022EED0(__repair_phase_temp_s1_2, temp_s5);
    temp_v1_19 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_19, s32 *, 0) = 0xB11A261C;
    M2C_FIELD(temp_v1_19, s32 *, 4) = 0x1A2426;
    temp_v1_20 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_20, s32 *, 0) = 0xBB000601;
    M2C_FIELD(temp_v1_20, s32 *, 4) = 0x80008000;
    func_80231394_code_8022EED0(__repair_phase_temp_s2, temp_s4);
    temp_v1_21 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_21, s32 *, 0) = 0xB10C180E;
    M2C_FIELD(temp_v1_21, s32 *, 4) = 0xC1618;
    func_80231394_code_8022EED0(__repair_phase_temp_s2, temp_s3);
    temp_v1_22 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_22, s32 *, 0) = 0xB1202C22;
    M2C_FIELD(temp_v1_22, s32 *, 4) = 0x202A2C;
    func_80231394_code_8022EED0(__repair_phase_temp_s1_2, temp_s4);
    temp_v1_23 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_23, s32 *, 0) = 0xB1101C12;
    M2C_FIELD(temp_v1_23, s32 *, 4) = 0x101A1C;
    func_80231394_code_8022EED0(__repair_phase_temp_s1_2, temp_s3);
    temp_v1_24 = (*(M2CCommandPair **) &D_800AD1E4)++;
    M2C_FIELD(temp_v1_24, s32 *, 0) = 0xB1243026;
    M2C_FIELD(temp_v1_24, s32 *, 4) = 0x242E30;
}
