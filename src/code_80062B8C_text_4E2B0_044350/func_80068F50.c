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

M2C_UNK func_800690CC(void *, void *);              /* extern */
extern void *D_800BE1EC;

int abs(int);
void func_80068F50(void *arg0) {
    s32 temp_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    void *temp_a0;
    void *temp_s1;
    void *var_a1;

    if ((M2C_FIELD(arg0, u8 *, 0x130) == 0) && (M2C_FIELD(arg0, u16 *, 0x160) == 0) && (M2C_FIELD(arg0, u8 *, 0x12E) == 0)) {
        var_a1 = D_800BE1EC;
        temp_s2 = (-(M2C_FIELD(arg0, s32 *, 0x1C) >= 0x3A99) & 0xFA00) | 0x3200;
        if (var_a1 != NULL) {
            do {
                temp_s1 = M2C_FIELD(var_a1, M2C_UNK **, 0xC);
                if (M2C_FIELD(var_a1, s16 *, 8) < 0) {
                    temp_a0 = M2C_FIELD(var_a1, M2C_UNK **, 4);
                    var_v0 = abs(M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(temp_a0, s32 *, 0));
                    if (var_v0 < 0x3200) {
                        var_v0_2 = abs(M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(temp_a0, s32 *, 4));
                        if (var_v0_2 < 0x3200) {
                            var_v0_3 = abs(M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(temp_a0, s32 *, 8));
                            if ((var_v0_3 < temp_s2) && (((M2C_FIELD(var_a1, s16 *, 0xA) != M2C_FIELD(arg0, s16 *, 0x216)) && ((u16) M2C_FIELD(var_a1, u16 *, 0) < 0xCU)) || (M2C_FIELD(M2C_FIELD(var_a1, M2C_UNK **, 4), u16 *, 0x5E) == 0))) {
                                func_800690CC(arg0, var_a1);
                            }
                        }
                    }
                }
                var_a1 = temp_s1;
            } while (var_a1 != NULL);
        }
    }
}

