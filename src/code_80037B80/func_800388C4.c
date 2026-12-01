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

s32 func_80044A68();
s32 func_80044B70();
s16 func_80044D48();
s32 func_80046020();
s32 func_8004B0A0();
s32 func_8006EA90();
s32 func_8006F098();
extern u8 D_80093268;
extern s32 D_80093274;
extern char D_8009415C[];
extern s32 D_80094190;
extern char D_800941A8[];
extern s32 D_800B28AC;
extern char D_80202898[];
extern char D_802028D3[];
extern char D_802028DC[];

void func_800388C4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_s0_1;
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_v1;
    s32 var_a0_2;
    s32 temp_s0;
    s32 var_s0;
    u8 var_a0;
    void *temp_s0_2;
    s32 temp;

    if (D_80093274 >= 2) {
        if ((D_800B28AC == 1) || ((D_80093268 != 0) && (M2C_FIELD(arg0, s16 *, 0x216) == 0))) {
            if (M2C_FIELD(arg0, s16 *, 0x92) == -1) {
                M2C_FIELD(arg0, s16 *, 0x92) = func_80044D48(*(u16 *)(D_8009415C + (M2C_FIELD(arg0, s16 *, 0x11E) * 2)), D_800941A8, D_800941A8, M2C_FIELD(arg0, u16 *, 0x136), 0, 1);
            }
        } else {
            temp_a0 = M2C_FIELD(arg0, s16 *, 0x92);
            if (temp_a0 != -1) {
                func_80044B70(temp_a0);
                M2C_FIELD(arg0, s16 *, 0x92) = -1;
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x24C) == 0) {
        temp_v1 = M2C_FIELD(arg0, s16 *, 0x92);
        if (temp_v1 >= 0) {
            var_a0 = *(D_802028D3 + (temp_v1 * 0x54));
        } else {
            var_a0 = 0;
        }
        if (((((s32) (D_80094190 * 0x82) / 4096) < arg1) && (D_800B28AC >= 2)) || (var_a0 == 0)) {
          
            func_80044A68(M2C_FIELD(arg0, s16 *, 0x94), 1);
            func_80044A68(M2C_FIELD(arg0, s16 *, 0x92), 0);
            var_a0_2 = M2C_FIELD(arg0, s16 *, 0x94);
            var_s0_1 = var_a0_2 * 4;
          temp = (var_s0_1 + var_a0_2) * 4;
        } else {
          
            func_80044A68(M2C_FIELD(arg0, s16 *, 0x94), 0);
            func_80044A68(M2C_FIELD(arg0, s16 *, 0x92), 1);
            var_a0_2 = M2C_FIELD(arg0, s16 *, 0x92);
            var_s0_1 = var_a0_2 * 4;
          temp = (var_s0_1 + var_a0_2) * 4;
        }
        
        temp_s0 = (temp + var_a0_2) * 4;
        *(s32 *)(D_802028DC + temp_s0) = M2C_FIELD(arg0, s32 *, 0x138);
        func_80046020(var_a0_2, arg2, arg0 + 0xCA);
        temp_s0_2 = temp_s0 + D_80202898;
        func_8004B0A0(temp_s0_2, arg0 + 0x5C, temp_s0_2);
    } else {
        func_80044A68(M2C_FIELD(arg0, s16 *, 0x94), 0);
        temp_a0_2 = M2C_FIELD(arg0, s16 *, 0x92);
        if (temp_a0_2 >= 0) {
            func_80044A68(temp_a0_2, 0);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x254) != 0) {
        func_8006F098(arg0);
    }
    if (M2C_FIELD(arg0, u16 *, 0x24A) != 0) {
        func_8006EA90(arg0);
    }
}

