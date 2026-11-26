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

s32 func_8002CC90();
s32 func_80234648_code_8022EED0(f32, f32, u8 *, s32 *, s32 *, s32 *); /* extern */
s32 func_80235680_code_8022EED0();
s32 func_80236E40_code_8022EED0();
extern void *D_80096A0C;
extern f64 D_8022E520;
extern char D_80257AF0[];
extern char D_80257AF4[];
extern char D_80257AFC[];
extern char D_80257B10[];
extern unsigned char D_80257B14[];
extern char D_80257B1C[];
extern unsigned char D_80257B22[];
extern u8 D_8025A5E8;

void func_802378B0_code_8022EED0(void) {
    char *__base_D_80257AF0;
    u8 sp18;
    s32 sp19;
    s32 sp1A;
    s32 sp1B;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_a1;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    u8 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    u32 temp_v1;
    u8 *temp_v1_2;
    u8 temp_a0;
    void *temp_a0_3;
    void *temp_a1;

    func_8002CC90();
    temp_a0 = M2C_FIELD(D_80096A0C, u8 *, 0x6E);
    temp_v1 = temp_a0 & 0xFF;
    if ((temp_v1 != D_8025A5E8) && ((u8) D_8025A5E8 < temp_v1)) {
        D_8025A5E8 = temp_a0;
        if (temp_v1 != 1) {
      var_s1 = 1;
            do {
                func_80235680_code_8022EED0(var_s1 & 0xFF);
                var_s1 += 1;
            } while ((var_s1 & 0xFF) != (temp_a0 & 0xFF));
        }
    }
    
    var_v0 = 1 & 0xFF;
    do {
        temp_s0 = var_v0 * 0x3C;
        func_80234648_code_8022EED0((var_s1_2 = 1, *(f32 *)(D_80257AF4 + temp_s0)), *(f32 *)(D_80257AFC + temp_s0), &sp18, &sp19, &sp1A, &sp1B);
        var_v1 = (s32) (*(f64 *)(D_80257AF4 + temp_s0) + D_8022E520);
        if (var_v1 < 0) {
            var_v1 += 0x1F;
        }
        temp_a0_2 = (var_s1_2 & 0xFF) * 0x3C;
        if (*(s32 *)(D_80257B10 + temp_a0_2) != 0) {
            if ((*(D_80257B22 + temp_a0_2) == 1) && ((sp18 == 1) & ((((u32) var_v1 >> 5) & 0xFF) == 0xF))) {
                *(s32 *)(D_80257B10 + temp_a0_2) = 0;
                M2C_FIELD(D_80096A0C, u8 *, 0x6E) -= 1;
            }
            if (M2C_FIELD(D_80096A0C, u8 *, 0x6E) == 0) {
                M2C_FIELD(D_80096A0C, u8 *, 0x6E) = 1U;
            }
            D_8025A5E8 = M2C_FIELD(D_80096A0C, u8 *, 0x6E);
        }
        var_s1_2 += 1;
        var_v0 = var_s1_2 & 0xFF;
    } while ((var_s1_2 & 0xFF) != 8);
    var_s1_3 = 0;
    if (D_8025A5E8 != 0) {
        do {
            temp_s0_2 = (var_s1_3 & 0xFF) * 0x3C;
            temp_v1_2 = *(s32 *)(D_80257B10 + temp_s0_2);
            if ((temp_v1_2 != NULL) && (*(u16 *)(D_80257B1C + temp_s0_2) == 0)) {
                __base_D_80257AF0 = D_80257AF0;
                temp_a1 = temp_s0_2 + __base_D_80257AF0;
                if (func_80236E40_code_8022EED0(*temp_v1_2, (var_s1_3 & 0xFF)) & 0xFF) {
                    s32 var_v1_3_a1;
                    M2C_FIELD(temp_a1, s8 *, 0x24) = (s8) (*(D_80257B14 + temp_s0_2) + 1);
                    temp_a0_3 = *(s32 *)(D_80257B10 + temp_s0_2);
                    var_v1_3_a1 = var_s1_3 & 0xFF;
                    if (*(D_80257B14 + temp_s0_2) == M2C_FIELD(temp_a0_3, u8 *, 1)) {
                        M2C_FIELD(temp_a1, s32 **, 0x20) = (void *) (temp_a0_3 + 2);
                        *(D_80257B14 + temp_s0_2) = 0;
                        goto block_23;
                    }
                    temp_a0_4 = var_v1_3_a1 * 0x3C;
                } else {
s32 var_v1_3_a2;
block_23:
                    var_v1_3_a2 = var_s1_3 & 0xFF;
                    temp_a0_4 = var_v1_3_a2 * 0x3C;
                }
                var_s1_3 += 1;
                if (*(s32 *)*(s32 *)(D_80257B10 + temp_a0_4) == 0xFF) {
                    *(s32 *)(D_80257B10 + temp_a0_4) = 0;
                    var_v1_2 = var_s1_3 & 0xFF;
                } else {
                    goto block_28;
                }
            } else {
                temp_a0_5 = (var_s1_3 & 0xFF) * 0x3C;
                M2C_FIELD((temp_a0_5 + __base_D_80257AF0), s16 *, 0x2C) = (s16) (*(u16 *)(D_80257B1C + temp_a0_5) - 1);
                var_s1_3 += 1;
                if (*(u16 *)(D_80257B1C + temp_a0_5) < 0) {
                    *(u16 *)(D_80257B1C + temp_a0_5) = 0;
                }
block_28:
                var_v1_2 = var_s1_3 & 0xFF;
            }
            
        } while (var_v1_2 != D_8025A5E8);
    }
}
