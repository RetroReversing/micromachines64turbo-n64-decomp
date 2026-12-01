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

s32 func_8002FCDC(s32, s32, s32, void *); /* extern */
s32 func_8006F3C0(void *);                 /* extern */
s32 func_8006F4DC(void);                    /* extern */
s32 func_8006FCE0(void *);                 /* extern */
s32 func_8006FDD4(void);                    /* extern */
s32 func_8007046C(void *);                 /* extern */
s32 func_80070548(void *);                 /* extern */
s32 func_80070A5C(void *);                 /* extern */
s32 func_80070C94(void *);                 /* extern */
s32 func_80070D20(void);                    /* extern */
s32 func_800711FC(void *);                 /* extern */
s32 func_800713BC(void *);                 /* extern */
s32 func_800716B0(void *);                 /* extern */
s32 func_80071A2C(void);                    /* extern */
s32 func_800D0B98();                            /* extern */
extern void *D_800BE1EC;

void func_800690CC(void *arg0, s32 arg1) {
    s32 temp_s1;
    s32 var_a1;
    s32 var_a0;
    u16 temp_v0;
    void *var_v1;

    
    temp_s1 = (arg1);
    var_v1 = D_800BE1EC;
    var_a0 = 0;
    if (var_v1 != NULL) {
        var_a1 = (*(s16 *)((s8 *)arg0 + 0x216));
        do {
            if ((*(s16 *)((s8 *)var_v1 + 8)) == var_a1) {
                var_a0 = 1;
            }
            var_v1 = (*(s32 **)((s8 *)var_v1 + 0xC));
        } while (var_v1 != NULL);
    }
    if (!(var_a0 & 0xFF)) {
        temp_v0 = (*(u16 *)((s8 *)temp_s1 + 0));
        switch (temp_v0) {
        case 1:
            func_8006F3C0(arg0);
            break;
        case 2:
            func_8006FCE0(arg0);
            break;
        case 5:
            func_8007046C(arg0);
            (*(u8 *)((s8 *)arg0 + 0x260)) = 1;
            break;
        case 6:
            func_80070A5C(arg0);
            break;
        case 7:
            func_80070C94(arg0);
            break;
        case 3:
        case 8:
            func_80070548(arg0);
            break;
        case 9:
            func_800711FC(arg0);
            break;
        case 10:
            func_800713BC(arg0);
            break;
        case 11:
            func_800716B0(arg0);
            break;
        case 12:
            func_8006F4DC();
block_21:
            func_800D0B98();
            break;
        case 13:
            func_8006FDD4();
            goto block_21;
        case 14:
            func_80070D20();
            goto block_21;
        case 15:
            func_80071A2C();
            {
            func_800D0B98();break;}
        }
        if ((*(s32 **)((s8 *)temp_s1 + 4)) != NULL) {
            (*(s16 *)((s8 *)temp_s1 + 8)) = (u16) (*(s16 *)((s8 *)arg0 + 0x216));
            (*(u8 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)temp_s1 + 4)) + 0x58)) + 0x6E)) = 0;
            (*(u16 *)((s8 *)(*(s32 **)((s8 *)temp_s1 + 4)) + 0x46)) = 0xFFFF;
            if ((u16) (*(u16 *)((s8 *)temp_s1 + 0)) >= 0xCU) {
                (*(u16 *)((s8 *)(*(s32 **)((s8 *)temp_s1 + 4)) + 0x5E)) = 0x258;
            } else {
                (*(u16 *)((s8 *)(*(s32 **)((s8 *)temp_s1 + 4)) + 0x5E)) = 0x12C;
            }
        }
        func_8002FCDC(0x1E, 0, 0x80, arg0 + 0xD4);
    }
}

