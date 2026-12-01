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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_8003B834(void *);                      /* extern */
M2C_UNK func_80054824(void *, M2C_UNK);             /* extern */

void func_8003B854(void *arg0) {
    s16 temp_v0;
    s32 var_v0;
    u16 temp_v0_2;
    s32 temp_v1;

    M2C_FIELD(arg0, s8 *, 0x131) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = (s32) M2C_FIELD(arg0, s32 *, 0x208);
    M2C_FIELD(arg0, u16 *, 0x146) = (u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x110), u16 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x1CC) == 6) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x11C);
        if (((u32) (temp_v1 - 5) < 2U) || ((((s16) temp_v1 == 0x11) | ((s16) temp_v1 == 0xA)) != 0)) {
            func_8003B834(arg0);
            M2C_FIELD(arg0, s8 *, 0x131) = 1;
            M2C_FIELD(arg0, u16 *, 0xA6) = 0U;
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x9D) == 0) {
            func_80054824(arg0, 1);
        }
    } else {
        temp_v0 = (s16) M2C_FIELD(arg0, u16 *, 0x11C);
        if ((temp_v0 != 6) & (temp_v0 != 0xA)) {
            if (M2C_FIELD(arg0, u16 *, 0x162) != 0x1A) {
                func_8003B834(arg0);
                M2C_FIELD(arg0, s8 *, 0x131) = 1;
            }
        } else {
            temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xA6) + 1;
            M2C_FIELD(arg0, u16 *, 0xA6) = temp_v0_2;
            if ((s16) temp_v0_2 == 0x78) {
                func_8002FCDC(0x28, 0, 0x80, arg0 + 0xD4);
                func_80054824(arg0, 2);
            }
            if (M2C_FIELD(arg0, s32 *, 0x1CC) == 5) {
                M2C_FIELD(arg0, s32 *, 0x200) = 0;
                M2C_FIELD(arg0, s32 *, 0x204) = (s32) (M2C_FIELD(arg0, s32 *, 0x204) / 10);
                var_v0 = 0xA;
            } else {
                M2C_FIELD(arg0, s32 *, 0x200) = 0x15F90;
                M2C_FIELD(arg0, s32 *, 0x204) = 0xFA;
                var_v0 = 0x3C;
            }
            M2C_FIELD(arg0, s32 *, 0x1E8) = var_v0;
        }
    }
}

