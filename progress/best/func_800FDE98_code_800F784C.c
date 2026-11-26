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

s32 func_8004DD60();                            /* extern */
s16 func_80057108(u8);                              /* extern */
s32 func_800578C4(void *, s16, s16);            /* extern */
s32 func_80058250();                            /* extern */
s32 func_800E6A94();                                /* extern */
s32 func_800F784C_code_800F784C(s32, s32, s32); /* extern */
s32 func_800F8664_code_800F784C();                  /* extern */
s32 func_800F9708_code_800F784C(void *);        /* extern */
s32 func_800F9DE8_code_800F784C(u8, s16, s16);  /* extern */
s32 func_800FA2B4_code_800F784C(u8, s16, s16);  /* extern */
s32 func_800FA810_code_800F784C(u8, s16, s16);  /* extern */
s32 func_800FBB68_code_800F784C(u8, s16, s16);  /* extern */
s32 func_800FC784_code_800F784C(u8, s16, s16);  /* extern */
s32 func_800FCAD4_code_800F784C(u8, s16, s16);  /* extern */
s32 func_800FCC34_code_800F784C(u8, s16, s16);  /* extern */
s32 func_800FCED0_code_800F784C(u8, s16, s16);  /* extern */
s32 func_800FD6DC_code_800F784C(u8, s32, s16);  /* extern */
s32 func_800FD988_code_800F784C(u8, s16, s16);  /* extern */
extern void *volatile D_80096A0C;
extern u8 D_800AD1B0;
extern void *D_80108220;
extern u16 D_8010824A;

s32 func_800FDE98_code_800F784C(void) {
  u8 __repair_call_argument;
    s16 temp_s3;
    s16 temp_v0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 var_a1;
    s32 var_s1;
    s32 var_v0_2;
    u16 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 var_s0;

    var_s1 = 0;
    (void)&temp_s3;
    temp_s3 = func_80057108((*(u8 *)((s8 *)D_80108220 + 0xFCD)));
    temp_s0 = temp_s3 << 0x10;
    __repair_call_argument = (*(u8 *)((s8 *)D_80108220 + 0xFCE));
    do {
      temp_v0 = func_80057108(__repair_call_argument);
    } while (0);
    func_800578C4(D_80108220 + 0x1CC, 0, temp_v0);
    func_800578C4(D_80108220 + 0x1AC, (s16) (temp_s3 * -1), 0);
    temp_s0_2 = temp_s0 >> 0x10;
    func_800578C4(D_80108220 + 0x18C, (s16) temp_s0_2, 0);
    func_800578C4(D_80108220 + 0x1EC, (s16) temp_s0_2, 0);
    do {
        temp_s0_3 = var_s1 << 5;
        func_800578C4(temp_s0_3 + 0x20C + D_80108220, temp_v0, 0);
        func_800578C4(temp_s0_3 + 0x30C + D_80108220, temp_v0, 0);
        func_800578C4(temp_s0_3 + 0x40C + D_80108220, temp_v0, 0);
        var_s1 += 1;
    } while (var_s1 < 8);
    temp_v1 = (*(u8 *)((s8 *)D_80108220 + 0xFF5));
    switch (temp_v1) {                              /* switch 1; irregular */
        var_s0 = (*(u8 *)((s8 *)D_80108220 + 0xFF6));
        var_v0_2 = var_s0 < 0xEU;
        break;
        var_s0 = (*(u8 *)((s8 *)D_80108220 + 0xFF4));
        var_v0_2 = var_s0 < 0xEU;
        break;
        var_s0 = (*(u8 *)((s8 *)D_80108220 + 0xFF5));
        var_v0_2 = var_s0 < 0xEU;
        break;
    }
    if (var_v0_2 != 0) {
        switch (var_s0) {                           /* switch 2 */
            func_800FD988_code_800F784C(var_s0, temp_s3, temp_v0);
            break;
            func_800FBB68_code_800F784C(var_s0, temp_s3, temp_v0);
            break;
            func_800FA810_code_800F784C(var_s0, temp_s3, temp_v0);
            break;
            func_800FA2B4_code_800F784C(var_s0, temp_s3, temp_v0);
            break;
            func_800F9DE8_code_800F784C(var_s0, temp_s3, temp_v0);
            break;
            func_800FC784_code_800F784C(var_s0, temp_s3, temp_v0);
            break;
            if (func_800F8664_code_800F784C() & 0xFF) {
                D_800AD1B0 = (*(u8 *)((s8 *)D_80108220 + 0xFF2)) == 0;
                (*(s8 *)((s8 *)D_80108220 + 0xFC4)) = 0;
                if (D_800AD1B0 == 0) {
                    temp_v1_2 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
                    switch (temp_v1_2) {            /* switch 3 */
                        func_80058250();
                        func_800F784C_code_800F784C(6, 1, 1);
                        (*(s8 *)((s8 *)D_80108220 + 0x6D7)) = 1;
                        break;
                        func_80058250();
                        /* fallthrough */
                        goto block_23;
                    }
                } else {
block_23:
                    func_800F784C_code_800F784C(0xC, 1, 1);
                }
            }
            break;
            temp_v0_2 = D_8010824A + 1;
            D_8010824A = temp_v0_2;
            if ((s16) temp_v0_2 >= 0x15) {
                func_800F784C_code_800F784C(8, 0, 0);
            }
            break;
        }
    } else {
        temp_v0_3 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
        switch (temp_v0_3) {                        /* switch 4 */
            func_800FCAD4_code_800F784C(var_s0, temp_s3, temp_v0);
            break;
            func_800FCED0_code_800F784C(var_s0, temp_s3, temp_v0);
            break;
            var_a1 = temp_s3 << 0x10;
            if ((*(u8 *)((s8 *)D_80096A0C + 0x71)) == 0) {
                func_800FCC34_code_800F784C(var_s0, temp_s3, temp_v0);
            } else {
block_33:
                func_800FD6DC_code_800F784C(var_s0, var_a1 >> 0x10, temp_v0);
            }
            break;
            var_a1 = temp_s3 << 0x10;
            goto block_33;
        }
    }
    temp_s1 = func_800E6A94();
    func_8004DD60();
    if (var_s0 == 3) {
        temp_v0_4 = (*(u8 *)((s8 *)D_80108220 + 0x977));
        if ((temp_v0_4 != 0) & (temp_v0_4 != 5)) {
            if ((*(u8 *)((s8 *)D_80108220 + 0x977)) != 6) {
                func_800F9708_code_800F784C(D_80108220);
                goto block_38;
            }
        } else {
block_38:
        }
    }
    return (temp_s1 & 0xFF);
}
