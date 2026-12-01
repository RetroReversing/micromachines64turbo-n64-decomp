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

s32 func_8004AAC0(u16 *, void *);               /* extern */
void *func_800D55A4();                              /* extern */

typedef struct { unsigned short field_0; unsigned short field_2; unsigned short field_4; unsigned char pad_6[2]; short field_8; short field_A; short field_C; } __repair_record_arg0;
void *func_800D88E8(void *arg0, s16 arg1, s16 arg2) {
    u16 sp10[3];
    void *var_s0;

    if (arg0 != NULL) {
        var_s0 = func_800D55A4();
        if (var_s0 != NULL) {
            (*(s32 **)((s8 *)var_s0 + 0x4C)) = arg0;
            (*(s16 *)((s8 *)var_s0 + 0x74)) = arg1;
            sp10[0] = ((__repair_record_arg0*)arg0)->field_0;
            sp10[1] = ((__repair_record_arg0*)arg0)->field_2;
            sp10[2] = ((__repair_record_arg0*)arg0)->field_4;
            func_8004AAC0(sp10, var_s0 + 0x54);
            (*(s32 *)((s8 *)var_s0 + 0x10)) = (s32) ((__repair_record_arg0*)arg0)->field_8;
            (*(s32 *)((s8 *)var_s0 + 0x14)) = (s32) ((__repair_record_arg0*)arg0)->field_A;
            (*(s32 *)((s8 *)var_s0 + 0x18)) = (s32) ((__repair_record_arg0*)arg0)->field_C;
            (*(s32 *)((s8 *)var_s0 + 0)) = (s32) (((__repair_record_arg0*)arg0)->field_8 << 8);
            (*(s32 *)((s8 *)var_s0 + 4)) = (s32) (((__repair_record_arg0*)arg0)->field_A << 8);
            (*(s32 *)((s8 *)var_s0 + 8)) = (s32) (((__repair_record_arg0*)arg0)->field_C << 8);
            (*(s16 *)((s8 *)var_s0 + 0x76)) = arg2;
            (*(s16 *)((s8 *)var_s0 + 0x46)) = 0x12;
        }
    }
    return var_s0;
}

