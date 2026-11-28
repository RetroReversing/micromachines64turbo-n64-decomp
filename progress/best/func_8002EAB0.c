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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800307D8();                            /* extern */
M2C_UNK func_8003084C();                            /* extern */
M2C_UNK func_8004C9D8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_8004D03C(); /* extern */
M2C_UNK func_80066838(M2C_UNK *, s16);              /* extern */
M2C_UNK func_80066E04();                            /* extern */
s32 func_80068454();                                /* extern */
s32 func_800684A0();                                /* extern */
M2C_UNK *func_800EA908(M2C_UNK);                    /* extern */
extern M2C_UNK D_80025D8C;
extern M2C_UNK D_80025D9C;
extern M2C_UNK D_80025DA4;
extern s8 D_80093285;
extern u8 D_80093286;
extern u8 D_80093287;
extern u8 D_80093288;
extern u8 D_80093289;
extern u8 D_8009328A;
extern u8 D_8009328B;
extern u8 D_8009328C;
extern s32 D_800932B0;
extern u16 D_800932BC;
extern void *D_80096A0C;
extern s32 D_800AD140;
extern s32 D_800AD144;
extern s32 D_800AD148;
extern s16 D_800AD14A;
extern s32 D_800AD14C;
extern s16 D_800AD14E;
extern u8 D_800AD150;
extern s32 D_800AD188;
extern u16 D_800AD18A[];
extern s32 D_800AD18C;
extern s32 D_800AD190;
extern s8 D_800AD1A0;
extern s8 D_800AD1B0;
extern s16 D_800AD1D4;
extern s16 D_800AD20C;
extern s8 D_800AD20E;
extern s16 D_80107EA8;

void func_8002EAB0(void) {
    M2C_UNK *var_a0;
    s16 var_a1;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 temp_v0_2;
    u8 temp_s0;
    

    temp_s3 = func_80068454();
    temp_v0 = func_800684A0();
    do {
    temp_s2 = (temp_v0 ^ D_800AD190);
    D_800AD190 = temp_v0;
    temp_s2_2 = temp_s2 & temp_v0;
    } while (0);
    if (D_8009328A == 0) {
        func_800307D8();
        func_8002FCDC(0x14, 0, 0x80, 0);
        D_8009328A = 1;
        if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 3) {
            D_800AD188 = 0x83;
            var_v0 = 0x55;
        } else {
            D_800AD188 = 0x97;
            var_v0 = 0x41;
        }
        D_800AD18C = var_v0;
        D_800AD144 = 1;
        D_800AD148 = 0xA0;
        D_800AD14C = D_800AD188 + 0x31;
        D_800AD150 = 1;
        D_800932BC = 0;
        D_80093286 = 0;
        D_80093289 = 1;
    }
    if (D_80093289 != 0) {
        if (!(temp_v0 & 0x1000)) {
            D_800932B0 = 1;
        }
        func_8004C9D8(2, 1, 0, 0, 0, 0, 0);
        if (D_8009328B != 0) {
            func_80066838(&D_80025D8C, (s16) (D_800AD18A[0] + 0x10));
        } else {
            func_80066838(func_800EA908(0x5E), (s16) (D_800AD18A[0] + 4));
            switch (D_80107EA8) {                   /* switch 1 */
            case 0:                                 /* switch 1 */
                temp_s2 = (((D_800AD18A[0] + 0x1D) << 0x10)) >> 0x10;
                var_a0 = func_800EA908(0x5F);
                var_a1 = 0x58;
func_8004D03C(var_a0, var_a1, temp_s2, 0, 0, 0, 0, 0, 0, 0);
    break;
            case 2:                                 /* switch 1 */
                var_a0 = func_800EA908(0x5F);
                var_a1 = 0x40;
                func_8004D03C(var_a0, var_a1, temp_s2, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 1:                                 /* switch 1 */
                var_a0 = func_800EA908(0x5F);
                var_a1 = 0x50;
                func_8004D03C(var_a0, var_a1, temp_s2, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 3:                                 /* switch 1 */
            case 4:                                 /* switch 1 */
                var_a0 = func_800EA908(0x5F);
                var_a1 = 0x28;
                func_8004D03C(var_a0, var_a1, temp_s2, 0, 0, 0, 0, 0, 0, 0);
                break;
            }
            func_8004D03C(func_800EA908(2), 0xB4, (s32) (s16) (D_800AD18A[0] + 0x1D), 0, 0, 0, 0, 0, 0, 0);
            func_8004D03C(func_800EA908(3), 0xB4, (s32) (s16) (D_800AD18A[0] + 0x31), 0, 0, 0, 0, 0, 0, 0);
            temp_s0 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
            if (temp_s0 == 3) {
                func_8004D03C(&D_80025D9C, 0xB4, (s32) (s16) (D_800AD18A[0] + 0x45), 0, 0, 0, 0, 0, 0, 0);
                D_800AD140 = (s32) temp_s0;
                var_v0_2 = temp_s2_2 & 0x800;
            } else {
                D_800AD140 = 2;
                var_v0_2 = temp_s2_2 & 0x800;
            }
            if ((var_v0_2 != 0) || (var_v0_3 = temp_s2_2 & 0x400, ((temp_s3 & 1) != 0))) {
                if (D_800AD144 > 0) {
                    D_800AD144 -= 1;
                    func_8002FCDC(0x16, 0, 0x80, 0);
                }
                var_v0_3 = temp_s2_2 & 0x400;
            }
            if ((var_v0_3 != 0) || (temp_s3 & 2)) {
                if (D_800AD144 < (D_800AD140 - 1)) {
                    D_800AD144 += 1;
                    func_8002FCDC(0x16, 0, 0x80, 0);
                }
            }
            D_800AD14C = (0x1D + D_800AD188) + ((D_800AD144 * 0x14));
            if (D_800AD150 != 0) {
                func_8004D03C(&D_80025DA4, D_800AD14A, (s32) D_800AD14E, 0, 0, 0, 0, 0, 0, 0);
            }
            temp_v0_2 = D_800932BC;
            D_800932BC = temp_v0_2 + 1;
            if (temp_v0_2 & 4) {
                D_800AD150 = 1;
            } else {
                D_800AD150 = 0;
            }
        }
    }
    if (D_8009328B != 0) {
        D_800AD1D4 = 1;
        if (D_800AD20C == 1) {
            D_80093288 = 0;
            D_80093286 = 0;
            goto block_40;
        }
    } else {
block_40:
    }
    if ((((temp_s2_2 & 0x9000) != 0) && (D_800932B0 != 0) && (D_80093289 != 0) && (D_8009328B == 0)) || (D_80093288 == 0)) {
        if (D_80093288 != 0) {
            switch (D_800AD144) {                   /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                D_80093286 = 1;
                break;
            case 1:                                 /* switch 2 */
                D_80093286 = 0;
                break;
            case 2:                                 /* switch 2 */
                D_80093286 = 1;
                D_80093287 = 1;
                break;
            }
        }
        D_800932B0 = 0;
        D_80093288 = 0;
        func_80066E04();
        D_80093289 = 0;
        D_8009328A = 0;
        D_8009328B = 0;
        D_800AD1A0 = 1;
        if (D_80093286 != 0) {
            D_800AD20E = 1;
            D_80093285 = 1;
            if (D_80093287 == 0) {
                if (D_8009328C == 0) {
                    D_800AD1B0 = 1;
                }
            }
        } else {
            func_8003084C();
        }
        func_8002FCDC(0x15, 0, 0x80, 0);
    }
}
