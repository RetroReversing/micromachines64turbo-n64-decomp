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

M2C_UNK func_80030A40(s16);                         /* extern */
M2C_UNK func_80030B88(s16, void *, M2C_UNK);        /* extern */
s32 func_800494A0(s32);                             /* extern */
M2C_UNK func_8006ED68(void *);                      /* extern */
extern s32 D_80093278;
extern u8 D_8009418C;
extern u8 D_80108740;

void func_80047AF4(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_arm;
    s32 temp_v0;
    s16 temp_v0_2;
    s32 var_v0;
    s16 var_v0_2;
    s32 temp_a2;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_v0_3;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0_3;
    s32 var_v1;
    u16 temp_v0_5;
    u16 temp_v0_8;
    u8 temp_v0_4;

    if (D_8009418C != 0) {
        temp_a0 = M2C_FIELD(arg0, u16 *, 0x166);
        if (M2C_FIELD(arg0, u16 *, 0x162) == 0x1A) {
            if (D_80108740 != 0) {
                if (D_80093278 == 0xD) {
                    temp_a0 = 8;
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x84) = (s32) (M2C_FIELD(arg0, s32 *, 0x84) - M2C_FIELD(arg0, s32 *, 0x1D8));
                if (M2C_FIELD(arg0, s32 *, 0x84) < ((s32) M2C_FIELD(arg0, s32 *, 0x1DC) / 4)) {
                    M2C_FIELD(arg0, s32 *, 0x84) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x1DC) / 4);
                }
                M2C_FIELD(arg0, s32 *, 0x84) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x1DC) / 4);
            }
        }
        if (M2C_FIELD(arg0, s16 *, 0xB8) == 0) {
            var_a1 = M2C_FIELD(arg0, u16 *, 0xCE) & 0xFFF;
            temp_a0 = (temp_a0 << 8); temp_a2 = temp_a0 - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x138), s16 *, 0xC);
            temp_a0 = (((var_a1 - temp_a2) + 0x800) & 0xFFF) - 0x800;
            var_v0 = temp_a0;
            if (temp_a0 < 0) {
                var_v0 = -var_v0;
            }
            var_v0_2 = -temp_a0;
            if (var_v0 < M2C_FIELD(arg0, s16 *, 0x1E4)) {
                var_a1 = temp_a2;
                goto block_19;
            }
            if (temp_a0 > 0) {
                
                var_a1 -= (M2C_FIELD(arg0, s16 *, 0x1E4));
                var_v0_2 = -(M2C_FIELD(arg0, s16 *, 0x1E4));
                goto block_19;
            }
            if (temp_a0 < 0) {
                var_a1 += M2C_FIELD(arg0, s16 *, 0xBA);
                var_v0_2 = (s16) (u16) M2C_FIELD(arg0, s16 *, 0x1E4);
block_19:
                M2C_FIELD(arg0, s16 *, 0xBA) = var_v0_2;
            }
            var_a1 += ((s16) M2C_FIELD(arg0, s16 *, 0xB6) / 64);
            M2C_FIELD(arg0, s16 *, 0xB6) = (s16) ((M2C_FIELD(arg0, s16 *, 0xB6) << 6) / 70);
            var_a1 &= 0xFFF;
            M2C_FIELD(arg0, u16 *, 0xCE) = (u16) (var_a1);
        } else {
            M2C_FIELD(arg0, u16 *, 0xCE) = (u16) (M2C_FIELD(arg0, u16 *, 0xCE) + 0x100);
            M2C_FIELD(arg0, s16 *, 0xBA) = 0x100;
            func_80030B88(M2C_FIELD(arg0, s16 *, 0x238), arg0 + 0xD4, 0x2300);
            temp_v0_2 = (u16) M2C_FIELD(arg0, s16 *, 0xB8) - 1;
            M2C_FIELD(arg0, s16 *, 0xB8) = temp_v0_2;
            if ((temp_v0_2 << 0x10) == 0) {
                func_80030A40(M2C_FIELD(arg0, s16 *, 0x238));
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x130) != 0) {
            temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x84) - M2C_FIELD(arg0, s32 *, 0x1D8);
            M2C_FIELD(arg0, s32 *, 0x84) = temp_v0_3;
            if (temp_v0_3 < 0) {
                M2C_FIELD(arg0, s32 *, 0x84) = 0;
            }
        } else {
            temp_v0_4 = M2C_FIELD(M2C_FIELD((arg0 + 0xF4), M2C_UNK **, 0x1C), u8 *, 6);
            switch (temp_v0_4) {
            case 1:
            case 11:
                temp_v1 = M2C_FIELD(arg0, s32 *, 0x1D0);
                var_s2 = 0xFA;
                if ((M2C_FIELD(arg0, s32 *, 0x1D0)) >= 0xFB) {
                    var_s2 = temp_v1;
                }
                temp_a0_arm = (u16)((u16) M2C_FIELD(arg0, s16 *, 0x1E4));
                temp_lo = (s32) (var_s2 * 0xE00) / (s32) (func_800494A0((s32) ((s16) temp_a0_arm + ((u32) (temp_a0_arm << 0x10) >> 0x1F)) >> 1) * 2);
                if (temp_lo < M2C_FIELD(arg0, s32 *, 0x1DC)) {
                    if (temp_lo < M2C_FIELD(arg0, s32 *, 0x84)) {
                        M2C_FIELD(arg0, s32 *, 0x84) = temp_lo;
                    } else {
                        goto block_43;
                    }
                } else {
                default:
block_43:
                    temp_v0_6 = M2C_FIELD(arg0, s32 *, 0x84) + M2C_FIELD(arg0, s32 *, 0x1EC);
                    M2C_FIELD(arg0, s32 *, 0x84) = temp_v0_6;
                    var_v1 = M2C_FIELD(arg0, s32 *, 0x1DC);
                    var_v0_3 = (M2C_FIELD(arg0, s32 *, 0x1DC)) < temp_v0_6;
block_44:
                    if (var_v0_3 != 0) {
                        M2C_FIELD(arg0, s32 *, 0x84) = var_v1;
                    }
                }
                break;
            case 2:
                temp_v0_7 = M2C_FIELD(arg0, s32 *, 0x84) + M2C_FIELD(arg0, s32 *, 0x210);
                M2C_FIELD(arg0, s32 *, 0x84) = temp_v0_7;
                var_v1 = M2C_FIELD(arg0, s32 *, 0x20C);
                var_v0_3 = (M2C_FIELD(arg0, s32 *, 0x20C)) < temp_v0_7;
                goto block_44;
            case 4:
            case 10:
            case 12:
                var_s1 = M2C_FIELD(arg0, s16 *, 0x1E4) * 0x3C;
                temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x1D0);
                var_s2 = 0xFA;
                if ((M2C_FIELD(arg0, s32 *, 0x1D0)) >= 0xFB) {
                    var_s2 = temp_v1_2;
                }
                temp_a0_arm = (u16)((u16) M2C_FIELD(arg0, s16 *, 0x1E4));
                temp_lo_2 = (s32) (var_s2 * 0xE00) / (s32) (func_800494A0((s32) ((s16) temp_a0_arm + ((u32) (temp_a0_arm << 0x10) >> 0x1F)) >> 1) * 2);
                if (temp_lo_2 < var_s1) {
                    var_s1 = temp_lo_2;
                }
                if ((var_s1 < M2C_FIELD(arg0, s32 *, 0x1DC)) && (var_s1 < M2C_FIELD(arg0, s32 *, 0x84))) {
                    M2C_FIELD(arg0, s32 *, 0x84) = var_s1;
                } else {
                    goto block_43;
                }
                break;
            }
        }
        func_8006ED68(arg0);
    }
}
