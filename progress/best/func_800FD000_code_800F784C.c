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

M2C_UNK func_800577C0(); /* extern */
M2C_UNK func_80057B60(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK *func_800588E4(s32);                        /* extern */
M2C_UNK func_800591A0(s32, s32);                    /* extern */
s32 func_800E89D0(u8);                              /* extern */
s32 func_800EA908(M2C_UNK);                         /* extern */
s32 func_800F557C_code_800F4F08();                  /* extern */
M2C_UNK sprintf(void *, s32, s32);                  /* extern */
extern u8 D_8009328E;
extern void *D_80096A0C;
extern M2C_UNK D_800CE554;
extern void *D_80108220;
extern M2C_UNK D_80108228;

void func_800FD000_code_800F784C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_a0_4;
    M2C_UNK var_a0;
    M2C_UNK var_a1;
    M2C_UNK var_a2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_6;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a1_2;
    s32 var_s1;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    
    u32 temp_s0;
    u8 temp_a0;
    u8 temp_s0_2;
    u8 temp_v0;
    u8 temp_v1;
    s32 var_s3;
    void *temp_v0_2;
    s32 temp;

    var_s6 = 0;
    if ((((M2C_FIELD(D_80108220, u8 *, 0xFF5) == 4) | (arg2 == 5)) != 0) || (arg1 > 0) || (var_s7 = arg1, (func_800F557C_code_800F4F08() != 0))) {
        var_s6 = 1;
        var_s7 = arg1;
    }
    M2C_FIELD(D_80108220, s8 *, 6) = 0;
    var_s1 = 0;
    if (D_8009328E != 0) {
        do { temp_s0 = (u8) M2C_FIELD((D_80096A0C + (arg1 << 5)), u8 *, 0x298A) >> 1; } while (0);
        var_s7 = arg1 * 2;
        if (arg2 == 3) {
            if (var_s6 & 0xFF) {
                if (M2C_FIELD(D_80096A0C, u8 *, 0x70) != 6) {
                    sprintf(D_80108220 + 6, func_800EA908(0x10), M2C_FIELD(((arg1 * 4) + D_80108220), s32 *, 0x52C));
                }
                var_s1 = M2C_FIELD(((arg1 * 4) + D_80108220), s32 *, 0x52C) == 0;
            }
            var_s3 = M2C_FIELD((D_80096A0C + (var_s7 * 0x10)), u8 *, 0x2988);
            var_v0 = var_s1 & 0xFF;
        } else {
            if (var_s6 & 0xFF) {
                var_a0 = 0x10;
                if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 6) {
                    var_a0 = 0xF;
                }
                sprintf(D_80108220 + 6, func_800EA908(var_a0), (s32) M2C_FIELD(((temp_s0 * 2) + D_80096A0C), u16 *, 0x295A));
            }
            var_s3 = (u8) M2C_FIELD(((temp_s0 * 2) + D_80096A0C), u16 *, 0x295A);
            var_v0 = 0 & 0xFF;
        }
    } else {
        if (arg2 == 3) {
            temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
            switch (temp_v1) {                      /* switch 1; irregular */
                break;
                sprintf(D_80108220 + 6, func_800EA908(0x10), M2C_FIELD(((arg1 * 4) + D_80108220), s32 *, 0x52C));
                break;
                if (M2C_FIELD(D_80096A0C, u8 *, 0x6F) == 1) {
                    var_a0_2 = M2C_FIELD((D_80096A0C + (arg1 * 0x10)), s32 *, 0x2980);
                } else {
                    var_a0_2 = M2C_FIELD((D_80096A0C + (arg1 * 0x10)), s32 *, 0x2984);
                }
                func_800591A0(var_a0_2, D_80108220 + 6);
                break;
            }
            var_s3 = M2C_FIELD((D_80096A0C + (arg1 * 0x10)), u8 *, 0x2988);
            temp_a0 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
            if (((s32) temp_a0 < 3) && ((s32) temp_a0 >= 0)) {
                temp_s0_2 = M2C_FIELD(D_80096A0C, u8 *, 0x2951);
                if (temp_s0_2 == (func_800E89D0(M2C_FIELD(D_80096A0C, u8 *, 0x2950)) - 1)) {
                    var_s1 = arg1 > 0;
                } else {
                    var_s1 = arg1 >= 2;
                }
            } else {
                var_s1 = M2C_FIELD(((arg1 * 4) + D_80108220), s32 *, 0x52C) == 0;
            }
            goto block_39;
        }
        temp_v0 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
        switch (temp_v0) {                          /* switch 2 */
            temp_s0_3 = arg1 * 0x10;
            var_s3 = (u8) M2C_FIELD((D_80096A0C + (M2C_FIELD((D_80096A0C + temp_s0_3), u8 *, 0x298A) * 0x510)), u16 *, 0x416);
            sprintf(D_80108220 + 6, func_800EA908(0xF), (s32) M2C_FIELD((D_80096A0C + (M2C_FIELD((D_80096A0C + temp_s0_3), u8 *, 0x298A) * 0x510)), u16 *, 0x416));
            var_v0 = 0 & 0xFF;
            break;
            temp_s0_4 = arg1 * 0x10;
            var_s3 = (u8) M2C_FIELD((D_80096A0C + (M2C_FIELD((D_80096A0C + temp_s0_4), u8 *, 0x298A) * 0x510)), u16 *, 0x418);
            sprintf(D_80108220 + 6, func_800EA908(0x10), (s32) M2C_FIELD((D_80096A0C + (M2C_FIELD((D_80096A0C + temp_s0_4), u8 *, 0x298A) * 0x510)), u16 *, 0x418));
            temp = var_s1 & 0xFF;
            var_v0 = 0 & 0xFF;
            break;
            var_s3 = (u8) arg1;
block_39:
            var_v0 = temp;
            break;
        }
    }
    if (var_v0 != 0) {
        func_800577C0(arg0 + (arg1 << 5), 0xB4, 0xB4, 0xFF, 0, 0x1000);
        func_800577C0(arg0 + ((arg1 << 5) + 0x100), 0xB4, 0xB4, 0xFF, 0, 0x1000);
        temp_s0_3 = ((arg1 << 5) + 0x200); var_a0_3 = arg0 + temp_s0_3;
        var_a1 = 0xB4;
        var_a2 = 0xB4;
    } else {
        func_800577C0(arg0 + (arg1 << 5), 0xFF, 0xFF, 0xFF, 0, 0x1000);
        func_800577C0(arg0 + ((arg1 << 5) + 0x100), 0xFF, 0xFF, 0xFF, 0, 0x1000);
        var_a0_3 = arg0 + ((arg1 << 5) + 0x200);
        var_a1 = 0xFF;
        var_a2 = 0xFF;
    }
    func_800577C0(var_a0_3, var_a1, var_a2, 0xFF);
    if ((arg2 != 3) || (var_v0_2 = var_s6 & 0xFF, (M2C_FIELD(D_80108220, u8 *, 0xFF5) != 4))) {
        M2C_FIELD(((arg1 * 4) + D_80108220), s32 *, 0xFD0) = (s32) var_s3;
        var_v0_2 = var_s6 & 0xFF;
    }
    if (var_v0_2 != 0) {
        if (((arg2 != 3) || (var_s6 = arg1 * 4, (M2C_FIELD(D_80108220, u8 *, 0xFF5) != 4))) && (var_s6 = arg1 * 4, (arg1 > 0)) && (temp_v0_2 = var_s6 + D_80108220, var_s6 = arg1 * 4, (M2C_FIELD(temp_v0_2, s32 *, 0xFD0) == M2C_FIELD(temp_v0_2, s32 *, 0xFCC)))) {
            var_a0_4 = &D_800CE554;
            var_a1_2 = arg1 << 5;
        } else {
            var_a0_4 = *(&D_80108228 + var_s6);
            var_a1_2 = arg1 << 5;
        }
        func_80057B60(var_a0_4, arg0 + var_a1_2, 0);
        temp_s0_6 = arg1 << 5;
        func_80057B60(func_800588E4(var_s7), arg0 + (temp_s0_6 + 0x100), 0);
        func_80057B60(D_80108220 + 6, arg0 + (temp_s0_6 + 0x200), 0);
    }
}
