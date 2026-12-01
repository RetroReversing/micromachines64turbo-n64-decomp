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

s32 func_8002FCDC(s32, s16, s32, void *); /* extern */
s32 func_80038B58(void *);                      /* extern */
s32 func_800D0AF0(void *);                      /* extern */
s32 func_800E4120(s32 *, s32, s32, s32, s32); /* extern */
extern s32 D_80125280;
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}


void func_80055D54(void *arg0) {
    s16 temp_v1;
    u16 temp_v0;
    u16 var_v0;

    (*(s16 *)((s8 *)arg0 + 0x160)) = 9;
    (*(s16 *)((s8 *)arg0 + 0x168)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x174)) = (s32) (*(s32 *)((s8 *)arg0 + 8));
    (*(s32 *)((s8 *)arg0 + 0x170)) = 0;
    temp_v1 = (*(s16 *)((s8 *)arg0 + 0x40));
    if (temp_v1 < -0x1F4) {
      u16 var_v0_1;
        var_v0_1 = ((s32) (temp_v1 * 3) / 2) - 0x1388;
      (*(u16 *)((s8 *)arg0 + 0x16C)) = var_v0_1;
    } else {
      u16 var_v0_2;
        var_v0_2 = -0x1388U;
      (*(u16 *)((s8 *)arg0 + 0x16C)) = __repair_store_halfword(var_v0_2);
    }
    
    temp_v0 = (*(u16 *)((s8 *)arg0 + 0x16C));
    (*(u16 *)((s8 *)arg0 + 0x16A)) = temp_v0;
    if ((s16) temp_v0 < -0x1770) {
        func_800E4120(&D_80125280, 0x320, 0x320, 0x200, 0x46);
        func_800D0AF0(arg0);
        func_8002FCDC(4, 0, 0x80, arg0 + 0xD4);
    }
    func_8002FCDC(8, (s16) (((s16) (*(u16 *)((s8 *)arg0 + 0x16A)) + 0x1388) / 800), 0x80, arg0 + 0xD4);
    if ((*(s32 *)((s8 *)arg0 + 0x1C)) == 0) {
        (*(s8 *)((s8 *)arg0 + 0x178)) = 1;
    } else {
        (*(s8 *)((s8 *)arg0 + 0x178)) = 0;
    }
    (*(s16 *)((s8 *)arg0 + 0xCA)) = 0;
    (*(s16 *)((s8 *)arg0 + 0xCC)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x98)) = 1;
    (*(s8 *)((s8 *)arg0 + 0x24C)) = 0;
    func_80038B58(arg0);
}

