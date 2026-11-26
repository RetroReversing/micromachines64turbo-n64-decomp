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

s16 func_800302A4(s16, M2C_UNK, M2C_UNK, s32);      /* extern */
M2C_UNK func_80030B88(s16, void *, s32);            /* extern */
M2C_UNK func_80040FD8();                 /* extern */
M2C_UNK func_800603A8(s16, s16, s16, M2C_UNK);      /* extern */
M2C_UNK func_800D63F4(void *);                      /* extern */
extern u8 D_80093268;
extern s16 D_800936DA;

void func_8003CA1C(void *arg0) {
    M2C_UNK var_a1;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_a2;
    s16 var_a3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;
    u16 temp_v1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x1CC);
    switch (temp_v0) {
    case 1:
        var_s1 = M2C_FIELD(arg0, s32 *, 0x88) / 187;
        if (M2C_FIELD(arg0, s16 *, 0xB0) == 0) {
            if ((M2C_FIELD(arg0, u8 *, 0x99) != 0) && ((D_80093268 == 0) || (M2C_FIELD(arg0, s16 *, 0x216) <= 0))) {
                M2C_FIELD(arg0, s16 *, 0xB0) = 4;
            }
            if (M2C_FIELD(arg0, s16 *, 0x22E) != 1) {
                func_80040FD8(arg0);
                M2C_FIELD(arg0, s16 *, 0x22E) = 1;
                var_a3 = var_s1;
                var_a1 = 0x34;

                M2C_FIELD(arg0, s16 *, 0x230) = func_800302A4(D_800936DA, var_a1, 0, var_a3);
                return;
            }
            if (var_s1 >= 0x41) {
                var_s1 = 0x40;
            }
            var_a2 = var_s1 << 0x18;

            func_80030B88(M2C_FIELD(arg0, s16 *, 0x230), arg0 + 0xD4, var_a2 >> 0x10);
            return;
        }
        return;
    case 6:
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x11C);
        if ((((u32) (temp_v1 - 5) < 2U) || ((((s16) temp_v1 == 0x11) | ((s16) temp_v1 == 0xA)) != 0)) && (M2C_FIELD(arg0, u8 *, 0x99) != 0) && ((D_80093268 == 0) || (M2C_FIELD(arg0, s16 *, 0x216) <= 0)) && (M2C_FIELD(arg0, s16 *, 0xB0) == 0)) {
            func_800D63F4(arg0);

            M2C_FIELD(arg0, s16 *, 0xB0) = 4;
            return;
        }
        break;
    case 3:
        if ((M2C_FIELD(arg0, s16 *, 0xB0) == 0) && (M2C_FIELD(arg0, u8 *, 0x99) != 0) && ((D_80093268 == 0) || (M2C_FIELD(arg0, s16 *, 0x216) <= 0))) {
            M2C_FIELD(arg0, s16 *, 0xB0) = 4;
        }
        temp_s1 = M2C_FIELD(arg0, s32 *, 0x88) / 27;
        var_a2 = temp_s1 << 0x18;
        if (M2C_FIELD(arg0, s16 *, 0x22E) != 2) {
            func_80040FD8(arg0);
            M2C_FIELD(arg0, s16 *, 0x22E) = 2;
            var_a3 = temp_s1;
            var_a1 = 0x32;
            {
M2C_FIELD(arg0, s16 *, 0x230) = func_800302A4(D_800936DA, var_a1, 0, var_a3);
return;
}
        }
        {
func_80030B88(M2C_FIELD(arg0, s16 *, 0x230), arg0 + 0xD4, var_a2 >> 0x10);
return;
}
    case 8:
        var_v0 = M2C_FIELD(arg0, s32 *, 0x88);
        if (var_v0 < 0) {
            var_v0 += 0x1F;
        }
        var_s1_2 = var_v0 >> 5;
        if (var_s1_2 >= 0x80) {
            var_s1_2 = 0x7F;
        }
        var_a2 = var_s1_2 << 0x17;
        if (M2C_FIELD(arg0, s16 *, 0x22E) != 4) {
            func_80040FD8(arg0);
            M2C_FIELD(arg0, s16 *, 0x22E) = 4;
            var_a3 = var_s1_2;
            var_a1 = 0x36;
            {
M2C_FIELD(arg0, s16 *, 0x230) = func_800302A4(D_800936DA, var_a1, 0, var_a3);
return;
}
        }
        {
func_80030B88(M2C_FIELD(arg0, s16 *, 0x230), arg0 + 0xD4, var_a2 >> 0x10);
return;
}
    case 10:
        if ((M2C_FIELD(arg0, s16 *, 0xB0) == 0) && (M2C_FIELD(arg0, s32 *, 0x88) >= 0x3E9) && (M2C_FIELD(arg0, u8 *, 0x99) != 0) && ((D_80093268 == 0) || (M2C_FIELD(arg0, s16 *, 0x216) <= 0)) && (M2C_FIELD(arg0, u8 *, 0x9B) != 0)) {
            func_800603A8(M2C_FIELD(arg0, s16 *, 0xD6), M2C_FIELD(arg0, s16 *, 0xDA), M2C_FIELD(arg0, s16 *, 0xDE), 0);
            M2C_FIELD(arg0, u16 *, 0xB2) = (u16) (M2C_FIELD(arg0, u16 *, 0xB2) + 0x2BC);
            {
M2C_FIELD(arg0, s16 *, 0xB0) = 4;
return;
}
        }
        break;
    default:
        func_80040FD8(arg0);
        break;
    }
}
