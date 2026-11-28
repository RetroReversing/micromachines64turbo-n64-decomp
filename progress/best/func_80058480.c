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

M2C_UNK func_80058250();                            /* extern */
M2C_UNK func_80058338(void *);                      /* extern */
M2C_UNK func_80059360(void *, M2C_UNK *);           /* extern */
s32 func_800593C0(void *, M2C_UNK *);               /* extern */
extern M2C_UNK D_80096A00;
extern void *D_80096A0C;
extern M2C_UNK D_80096A14;

s32 func_80058480(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v1_3;
    s32 var_s2;
    s32 var_s2_9;
    s32 var_v0;
    s32 var_v0_entry;
    s32 var_v0_3;
    s32 var_s2_10;
    s32 var_s2_2;
    u8 var_s2_3;
    s8 var_s2_4;
    s8 var_s2_5;
    s8 var_s2_6;
    s8 var_s2_7;
    
    u8 temp_v0;
    u8 temp_v1;
    u8 temp_v1_2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *var_v0_2;
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;

    if ((arg0 != 0) || (var_v0_entry = 0, ((func_800593C0(D_80096A0C, &D_80096A00) & 0xFF) == 0))) {
        /*__repair_loop_weight*/ var_s2 = 0; 
        func_80059360(D_80096A0C, &D_80096A00);
        M2C_FIELD(D_80096A0C, s8 *, 0x68) = 0;
        M2C_FIELD(D_80096A0C, s32 *, 0x64) = 0;
        do {
            M2C_FIELD((D_80096A0C + var_s2), s8 *, 0x69) = 0;
            do { var_s2 += 1; } while (0);
        } while (var_s2 < 5);
        M2C_FIELD(D_80096A0C, u8 *, 0x6E) = 1U;
        M2C_FIELD(D_80096A0C, u8 *, 0x70) = 0U;
        M2C_FIELD(D_80096A0C, u8 *, 0x71) = 0U;
        M2C_FIELD(D_80096A0C, s8 *, 0x6F) = 1;
        M2C_FIELD(D_80096A0C, s8 *, 0x72) = 0;
        M2C_FIELD(D_80096A0C, s8 *, 0x74) = 1;
        M2C_FIELD(D_80096A0C, s8 *, 0x73) = 1;
        M2C_FIELD(D_80096A0C, s16 *, 0x34C0) = 2;
        do { var_s2_2 = 0; } while (0);
        do {
            M2C_FIELD((D_80096A0C + var_s2_2), s8 *, 0x75) = var_s2_2;
            do { var_s2_2 += 1; } while (0);
        } while (var_s2_2 < 4);
        temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
        if (temp_v1 != 6) {
            temp_v1_3 = (s32) temp_v1;
            if (temp_v1_3 < 7) {
                if (temp_v1 != 4) {

                } else {
                    goto block_16;
                }
            } else if (temp_v1 != 8) {
                 var_s2_3 = 0; 
                if (temp_v1 != 9) {

                } else {
                    do {
                        M2C_FIELD((D_80096A0C + var_s2_3), s8 *, 0x2964) = var_s2_3;
                        do { var_s2_3 += 1; } while (0);
                    } while (var_s2_3 < 4);
                }
            } else {
                M2C_FIELD(D_80096A0C, s8 *, 0x297B) = 0;
                M2C_FIELD(D_80096A0C, s8 *, 0x297C) = 1;
                do { var_s2_4 = 0; } while (0);
loop_14:
                M2C_FIELD((D_80096A0C + var_s2_4), s8 *, 0x2964) = var_s2_4;
                do { var_s2_4 += 1; } while (0);
                if (var_s2_4 < 8) {
                    goto loop_14;
                }
            }
        } else {
block_16:
            var_s2_5 = 0;
loop_17:
            M2C_FIELD((D_80096A0C + var_s2_5), s8 *, 0x2954) = var_s2_5;
            do { var_s2_5 += 1; } while (0);
            if (var_s2_5 < 5) {
                goto loop_17;
            }
        }
        temp_v1_2 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
        temp3 = (s32) temp_v1_2;
        temp2 = temp3;
        if ((temp2 >= 2) && ((temp3 < 5) || (temp_v1_2 == 0xB))) {
            do { var_s2_6 = 0; } while (0);
            temp4 = (s32) M2C_FIELD(D_80096A0C, u8 *, 0x6E);
            if (temp4 > 0) {
                var_v0_2 = D_80096A0C;
                do {
                    M2C_FIELD(var_v0_2, s8 *, 0x2964) = var_s2_6;
                    do { var_s2_6 += 1; } while (0);
                    var_v0_2 = D_80096A0C + var_s2_6;
                } while (var_s2_6 < (s32) M2C_FIELD(D_80096A0C, u8 *, 0x6E));
            }
        }
        M2C_FIELD(D_80096A0C, s8 *, 0x2950) = 0;
        M2C_FIELD(D_80096A0C, s8 *, 0x2953) = 0;
        func_80058250();
        M2C_FIELD(D_80096A0C, s8 *, 0x9F) = 0;
        M2C_FIELD(D_80096A0C, s8 *, 0x84) = 0;
        M2C_FIELD(D_80096A0C, s8 *, 0x86) = 0;
        do { var_s2_7 = 0; } while (0);
        var_v0_3 = 0 * 4;
        do {
            temp_s0 = (((var_v0_3 + var_s2_7) * 0x10) + var_s2_7) * 0x10;
            temp_s1 = temp_s0 + 0xA8;
            func_80059360(temp_s1 + D_80096A0C + 1, *(s32 *)(var_v0_3 + &D_80096A14));
            M2C_FIELD((D_80096A0C + temp_s0), s8 *, 0xA8) = 3;
            M2C_FIELD((D_80096A0C + temp_s0), s8 *, 0xB2) = var_s2_7;
            func_80058338(temp_s1 + D_80096A0C);
            do { var_s2_7 += 1; } while (0);
            var_v0_3 = var_s2_7 * 4;
        } while (var_s2_7 < 8);
        do { var_s2_7 = 0; } while (0);
        do {
            ((s8 (*)[0x10]) D_80096A0C)[var_s2_7][0x2989] = var_s2_7;
            ((s8 (*)[0x10]) D_80096A0C)[var_s2_7][0x2988] = var_s2_7;
            ((s8 (*)[0x10]) D_80096A0C)[var_s2_7][0x298a] = var_s2_7;
            if (M2C_FIELD(D_80096A0C, u8 *, 0x71) != 2) {
                temp_v0 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
                if (temp_v0 != 9) {
                    ((s8 (*)[0x10]) D_80096A0C)[var_s2_7][0x298c] = (s8) (-(temp_v0 == 7) & var_s2_7);
                    ((s8 (*)[0x10]) D_80096A0C)[var_s2_7][0x298b] = var_s2_7;
                    M2C_FIELD((D_80096A0C + var_s2_7), u8 *, 0xA0) = (u8) ((u8 (*)[0x10]) D_80096A0C)[var_s2_7][0x298b];
                }
            }
            do { var_s2_7 += 1; } while (0);
        } while (var_s2_7 < 8);
        do { var_s2_9 = 0; } while (0);
        do {
            temp_v1_3 = var_s2_9 << 6;
            temp_v0_2 = D_80096A0C + temp_v1_3;
            M2C_FIELD(temp_v0_2, s32 *, 0x2A20) = 0x7FFFFFFF;
            M2C_FIELD(temp_v0_2, s32 *, 0x2A00) = 0x7FFFFFFF;
            M2C_FIELD(temp_v0_2, s8 *, 0x2A24) = 0;
            M2C_FIELD(temp_v0_2, s8 *, 0x2A04) = 0;
            temp_v0_3 = D_80096A0C + temp_v1_3;
            M2C_FIELD(temp_v0_3, s32 *, 0x2A30) = 0x7FFFFFFF;
            M2C_FIELD(temp_v0_3, s32 *, 0x2A10) = 0x7FFFFFFF;
            M2C_FIELD(temp_v0_3, s8 *, 0x2A34) = 0;
            M2C_FIELD(temp_v0_3, s8 *, 0x2A14) = 0;
            do { var_s2_9 += 1; } while (0);
        } while (var_s2_9 < 0x2B);
        do { var_s2_10 = 0; } while (0);
        do {
            M2C_FIELD((D_80096A0C + var_s2_10), s8 *, 0x79) = var_s2_10;
            do { var_s2_10 += 1; } while (0);
            var_v0 = 1;
        } while (var_s2_10 < 8);
    }
    return var_v0;
}
