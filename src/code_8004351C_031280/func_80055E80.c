#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

M2C_UNK func_8002FCDC(M2C_UNK, s16, M2C_UNK, void *); /* extern */
M2C_UNK func_8003BFA0(void *, void *);              /* extern */
M2C_UNK func_8004817C(void *);                      /* extern */
M2C_UNK func_80054190(void *);                      /* extern */
M2C_UNK func_80060BE8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800D0AF0(void *);                      /* extern */
extern u8 D_80093268;
extern s32 D_801252A0;
extern s8 D_801252E6;

void func_80055E80(void *arg0) {
    s16 temp_v0_2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v0_4;
    u16 temp_v0_5;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s2;
    void *temp_v1;

    temp_s2 = arg0 + 0x168;
    D_801252E6 = 0;
    temp_v0 = M2C_FIELD(arg0, s16 *, 0x16C) + M2C_FIELD(arg0, s32 *, 0x170);
    M2C_FIELD(arg0, s32 *, 0x170) = temp_v0;
    if (temp_v0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x170) = 0;
        M2C_FIELD(arg0, s16 *, 0x16C) = (s16) M2C_FIELD(arg0, u16 *, 0x16A);
        func_8002FCDC(8, (s16) (((s16) M2C_FIELD(arg0, u16 *, 0x16A) + 0x1388) / 800), 0x80, (temp_s0 = arg0 + 0xD4));
        if ((s16) M2C_FIELD(arg0, u16 *, 0x16A) < -0x1770) {
            func_800D0AF0(arg0);
            do { func_8002FCDC(4, 0, 0x80, temp_s0); } while (0);
        }
        M2C_FIELD(arg0, u8 *, 0x99) = (u8) M2C_FIELD(arg0, u8 *, 0x178);
        func_8004817C(arg0);
        if ((M2C_FIELD(arg0, s32 *, 0x1CC) == 6) && (M2C_FIELD(arg0, u8 *, 0x99) != 0) && ((D_80093268 == 0) || (M2C_FIELD(arg0, s16 *, 0x216) <= 0))) {
            temp_v0_2 = M2C_FIELD(arg0, s16 *, 0x11C);
            temp_s0_2 = arg0 + 0xD4;
            if (((temp_v0_2 == 6) | (temp_v0_2 == 0xA)) != 0) {
                do { do { func_8002FCDC(0x37, 0, 0x80, temp_s0_2);
                func_80060BE8(temp_s0_2, 0x1F4, 0); } while (0); } while (0);
                func_80060BE8(temp_s0_2, 0x12C, 3);
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(temp_s2, s32 *, 8) + M2C_FIELD(temp_s2, s32 *, 0xC));
    M2C_FIELD(temp_s2, u16 *, 4) = (u16) (M2C_FIELD(temp_s2, u16 *, 4) + 0x12C);
    var_v0 = M2C_FIELD(arg0, s32 *, 0x28);
    if (var_v0 != 0) {
        if (var_v0 < 0) {
            var_v0 = -var_v0;
        }
        if (var_v0 < 0x200) {
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
        } else {
            temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x28);
            if (temp_v0_3 < 0) {
                var_v0_2 = temp_v0_3 + 0x200;
            } else {
                var_v0_2 = temp_v0_3 - 0x200;
            }
            M2C_FIELD(arg0, s32 *, 0x28) = var_v0_2;
        }
    }
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 8) / 256);
    D_801252A0 = (s32) M2C_FIELD(temp_s2, s32 *, 0xC) / 256;
    temp_v0_4 = M2C_FIELD(arg0, u16 *, 0xCE) + ((-M2C_FIELD(temp_s2, s16 *, 2) - 0x9C4) / 25);
    M2C_FIELD(arg0, u16 *, 0xCE) = temp_v0_4;
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xEC);
    if (temp_v1 != NULL) {
        M2C_FIELD(temp_v1, u16 *, 0xC) = temp_v0_4;
        func_8003BFA0(arg0, arg0 + 0xF4);
    }
    temp_v0_5 = M2C_FIELD(arg0, u16 *, 0x168) + 1;
    M2C_FIELD(arg0, u16 *, 0x168) = temp_v0_5;
    if ((s16) temp_v0_5 == 0x2328) {
        func_80054190(arg0);
    }
}

