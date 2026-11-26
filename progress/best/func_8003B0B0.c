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

s32 func_800296B0(M2C_UNK);                         /* extern */
M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, s16, void *); /* extern */
M2C_UNK func_80037FE4(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_8003A930(void *, void *, void *, void *, void *); /* extern */
M2C_UNK func_8003B7E8(void *);                      /* extern */
M2C_UNK func_8003B854(void *, s32);                 /* extern */
M2C_UNK func_8003C658(void *);                      /* extern */
M2C_UNK func_8003C9B4(void *);                      /* extern */
s32 func_8003DA10(void *, void *);                  /* extern */
s32 func_8003F7B8(void *, s32);                     /* extern */
M2C_UNK func_80040AA8(s32, void *);                 /* extern */
M2C_UNK func_80047EBC(void *);                      /* extern */
M2C_UNK func_8004817C(void *);                      /* extern */
M2C_UNK func_80049474(void *);                      /* extern */
M2C_UNK func_8004EF34(void *);                      /* extern */
M2C_UNK func_80054824(void *, M2C_UNK);             /* extern */
M2C_UNK func_800603A8(s16, s16, s16, M2C_UNK);      /* extern */
M2C_UNK func_80060BE8(void *, s16, M2C_UNK);        /* extern */
M2C_UNK func_8006D3E4(void *);                      /* extern */
s32 func_8012DDF0(void *, s32);                     /* extern */
extern u8 D_80093268;
extern s32 D_80093274;
extern u8 D_80093290;
extern u8 D_8009418C;
extern s32 D_80094194;
extern s32 D_800941E4;
extern M2C_UNK D_800BD9E0;

int abs(int);
void func_8003B0B0(void *arg0) {
  s32 sentinel_const0 = 10;
    M2C_UNK var_a0_2;
    s32 temp_v0_2;
    s16 temp_v0_4;
    s16 var_a1;
    s16 var_a2;
    s32 var_v0_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_hi;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a2_2;
    s32 var_v0;
    s32 var_v0_3;
    u16 temp_v1_2;
    u16 temp_v1_5;
    void *temp_s1_2;
    void *temp_s2;
    void *temp_v1;

    if ((M2C_FIELD(arg0, s16 *, 0x11C) == 3) && (M2C_FIELD(arg0, s32 *, 0x84) >= 0x1F5)) {
        temp_ret = func_800296B0(0x7FFF);
        temp_v0 = temp_ret;
        temp_hi = temp_ret / 32767;
        if ((u32) (temp_v0 - (((u32) (temp_hi + ((u32) (temp_v0 - temp_hi) >> 1)) >> 0xE) * 0x7FFF)) < 0x6DU) {
            M2C_FIELD(arg0, s32 *, 0x84) = (s32) (M2C_FIELD(arg0, s32 *, 0x84) + 0x3E8);
            func_800603A8(M2C_FIELD(arg0, s16 *, 0xD6), M2C_FIELD(arg0, s16 *, 0xDA), M2C_FIELD(arg0, s16 *, 0xDE), 2);
            func_8002FCDC(0x13, 0, 0x80, arg0 + 0xD4);
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x138), u8 *, 0xAF) != 0) {
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    } else {
        temp_ret_2 = func_8012DDF0(M2C_FIELD(arg0, M2C_UNK **, 0x138), M2C_FIELD(arg0, s16 *, 0xCE) - 0x400);
        if (temp_ret_2 == 0) {
            M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x8C) = (s32) ((temp_ret_2 / 100) + M2C_FIELD(arg0, s32 *, 0x8C));
        }
    }
    temp_v0_2 = M2C_FIELD(arg0, s16 *, 0xB0);
    if (temp_v0_2 != 0) {
        M2C_FIELD(arg0, s16 *, 0xB0) = (s16) (temp_v0_2 - 1);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x99) != 0) && (M2C_FIELD(arg0, u8 *, 0x9A) == 0)) {
        func_8003C658(arg0);
    } else {
        func_8003C9B4(arg0);
        M2C_FIELD(arg0, u16 *, 0x40) = (u16) (M2C_FIELD(arg0, u16 *, 0x40) + 0xC8);
    }
    func_80040AA8(M2C_FIELD(arg0, s32 *, 0x84), arg0);
    if (D_8009418C == 0) {
        M2C_FIELD(arg0, s16 *, 0x3C) = 0;
        M2C_FIELD(arg0, s16 *, 0x3E) = 0;
        M2C_FIELD(arg0, u16 *, 0x40) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 8);
    if (D_80093290 == 0) {
        func_8004EF34(arg0);
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s16 *, 0x3C) + M2C_FIELD(arg0, s32 *, 0));
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 0x3E) + M2C_FIELD(arg0, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 8) = (s32) ((s16) M2C_FIELD(arg0, u16 *, 0x40) + M2C_FIELD(arg0, s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0) / 256);
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 4) / 256);
    func_80047EBC(arg0);
    func_8003B7E8(arg0);
    temp_s2 = arg0 + 0xF4;
    temp_s1 = func_8003DA10(arg0 + 0xD4, temp_s2) << 8;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_s1 - M2C_FIELD(arg0, s32 *, 8));
    if ((temp_s1 + 0x64) < M2C_FIELD(arg0, s32 *, 8)) {
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x108);
        if ((M2C_FIELD(arg0, M2C_UNK **, 0x138) != temp_v1) && (M2C_FIELD(temp_v1, s32 *, 8) == 0)) {
            M2C_FIELD(arg0, u16 *, 0x40) = (u16) M2C_FIELD(arg0, u16 *, 0x8A);
        }
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = (void *) M2C_FIELD(temp_s2, M2C_UNK **, 0x14);
    M2C_FIELD(arg0, u16 *, 0xB4) = (u16) M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 0x14), u16 *, 0xC);
    if (temp_s1 < ((s16) M2C_FIELD(arg0, u16 *, 0x40) + M2C_FIELD(arg0, s32 *, 8))) {
        M2C_FIELD(arg0, s32 *, 8) = temp_s1;
        if (M2C_FIELD(arg0, s32 *, 0xAC) < (temp_s1 - M2C_FIELD(arg0, s32 *, 0x18))) {
            temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x24);
            if ((temp_v0_3 != 3) & (temp_v0_3 != 0xD)) {
                func_8002FCDC(0x13, 0, 0x80, arg0 + 0xD4);
                func_80054824(arg0, 1);
            }
        }
        M2C_FIELD(arg0, s16 *, 0x96) = 0;
        if (M2C_FIELD(arg0, u8 *, 0x99) == 0) {
            if (D_80093268 == 0) {
                if (M2C_FIELD(arg0, s16 *, 0x120) != 0) {

                } else {
                    goto block_34;
                }
            } else if (M2C_FIELD(arg0, s16 *, 0x216) == 0) {
block_34:
                func_80037FE4(2, 0, 1, *((M2C_UNK *)((s8 *)&D_800BD9E0 + (M2C_FIELD(arg0, s16 *, 0x216) * 4))), 9);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x99) = 1U;
        func_8004817C(arg0);
        func_8003B854(arg0, temp_s1);
        M2C_FIELD(arg0, s32 *, 0x154) = (s32) M2C_FIELD(temp_s2, s16 *, 4);
        M2C_FIELD(arg0, s32 *, 0x158) = (s32) M2C_FIELD(temp_s2, s16 *, 6);
        M2C_FIELD(arg0, M2C_UNK **, 0x15C) = (void *) M2C_FIELD(temp_s2, M2C_UNK **, 0x14);
        M2C_FIELD(arg0, u8 *, 0x9C) = 0U;
        if ((M2C_FIELD(arg0, u8 *, 0xA0) != 0) || (var_v0 = 0 & 0xFF, ((func_8003A930(arg0 + 0x3C, arg0 + 0xC2, arg0 + 0x99, temp_s2, arg0 + 0xD4) & 0xFF) != 0))) {
            var_v0 = 1 & 0xFF;
        }
        if (var_v0 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x1CC) == 6) {
                if ((M2C_FIELD(arg0, u8 *, 0x9B) != 0) && (M2C_FIELD(arg0, u8 *, 0x99) != 0) && ((D_80093268 == 0) || (M2C_FIELD(arg0, s16 *, 0x216) <= 0)) && ((temp_v1_2 = (u16) M2C_FIELD(arg0, s16 *, 0x11C), temp_s1_2 = arg0 + 0xD4, (((u32) (temp_v1_2 - 5) < 2U) != 0)) || ((((s16) temp_v1_2 == 0x11) | ((s16) temp_v1_2 == 10)) != 0))) {
                    func_8002FCDC(0x37, 0, 0x80, temp_s1_2);
                    var_a1 = 0x1F4;
                    if (D_80093274 >= 3) {
                        func_80060BE8(temp_s1_2, var_a1, 0);
                    } else {
                        var_a1 = 0x1F4 - (D_80093274 * 0x32);
                        func_80060BE8((arg0 + 0xD4), var_a1, 0);
                    }
                }
            } else {
                var_v0_2 = -(s16) M2C_FIELD(arg0, u16 *, 0x40);
                temp_v1_3 = var_v0_2 / 0x4;
                D_800941E4 = temp_v1_3;
                var_v0_3 = (s32) (temp_v1_3 * M2C_FIELD(arg0, s32 *, 0x1F4)) / 4096;
                D_800941E4 = var_v0_3;
                var_v0_3 = abs(var_v0_3);
                if (var_v0_3 >= 0x259) {
                    var_a0_2 = 0x11;
                    var_a2 = 0x80;
                  func_8002FCDC(var_a0_2, 0, var_a2, arg0 + 0xD4);
                } else {
                    var_a2_2 = abs(D_800941E4 / 10);
                    var_a0_2 = 0x12;
                    var_a2 = var_a2_2 + 0x5A;
                  func_8002FCDC(var_a0_2, 0, var_a2, arg0 + 0xD4);
                }
            }
        }
    } else {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0xAC);
        if (temp_a1 < (temp_s1 - M2C_FIELD(arg0, s32 *, 0x18))) {
            temp_a0 = M2C_FIELD(arg0, s32 *, 0x24);
            if (((temp_a0 != 3) & (temp_a0 != 0xD)) && (((temp_a0 != 6) & (temp_a0 != 2)) || ((temp_s1 - M2C_FIELD(arg0, s32 *, 8)) < (temp_a1 + D_80094194))) && (D_8009418C != 0)) {
                if (M2C_FIELD(arg0, u8 *, 0x9C) == 0) {
                    M2C_FIELD(arg0, u8 *, 0x9C) = 1U;
                }
                goto block_77;
            }
        }
        M2C_FIELD(arg0, u8 *, 0x9C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x131) = 1;
        temp_v1_4 = func_8003F7B8(arg0, temp_a1) & 0xFFFF;
        if (temp_v1_4 != 10) {
            if (temp_v1_4 < 0xB) {
                if (temp_v1_4 != 7) {
                    goto block_76;
                }
                goto block_73;
            }
            if (temp_v1_4 == 0x1A) {
                M2C_FIELD(arg0, s8 *, 0x131) = 0;
            } else {
block_76:
                temp_v0_4 = M2C_FIELD(arg0, s16 *, 0x11C);
                if (((temp_v0_4 == 6) | (temp_v0_4 == sentinel_const0)) != 0) {
block_77:
                    M2C_FIELD(arg0, s8 *, 0x131) = 0;
                }
            }
        } else {
block_73:
            temp_v1_5 = (u16) M2C_FIELD(arg0, s16 *, 0x11C);
            if (((u32) (temp_v1_5 - 5) >= 2U) && ((s16) temp_v1_5 != sentinel_const0)) {
                M2C_FIELD(arg0, s8 *, 0x131) = 0;
            }
        }
        M2C_FIELD(arg0, s32 *, 8) = (s32) ((s16) M2C_FIELD(arg0, u16 *, 0x40) + M2C_FIELD(arg0, s32 *, 8));
        M2C_FIELD(arg0, u8 *, 0x99) = 0U;
        func_8004817C(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 8) / 256);
    if ((M2C_FIELD(arg0, u16 *, 0x160) == 0) && (D_8009418C != 0) && (M2C_FIELD(arg0, u8 *, 0x9D) == 0)) {
        func_8006D3E4(arg0);
    }
    if (M2C_FIELD(arg0, s16 *, 0x120) != 0) {
        func_80049474(arg0);
    }
}
