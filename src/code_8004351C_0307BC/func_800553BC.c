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

s32 func_8002FCDC();
s32 func_800494A0();
s32 func_80054190();
s32 func_800554E4();
s32 func_800D3D00();

void func_800553BC(void *arg0) {
    u16 temp_v0;

    func_800554E4(arg0, M2C_FIELD(arg0, s16 *, 0x16C));
    if (M2C_FIELD(arg0, s16 *, 0x168) == 0) {
        M2C_FIELD(arg0, s32 *, 0xDC) = (s32) ((func_800494A0(M2C_FIELD(arg0, s16 *, 0x16A)) / 512) + M2C_FIELD(arg0, s32 *, 0xDC));
        M2C_FIELD(arg0, s16 *, 0x16A) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x16A) + 0x320);
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x16E) + 1;
        M2C_FIELD(arg0, u16 *, 0x16E) = temp_v0;
        if ((s16) temp_v0 == 0x32) {
            M2C_FIELD(arg0, s16 *, 0x168) = 1;
            func_800D3D00(arg0);
        }
        if ((s16) M2C_FIELD(arg0, u16 *, 0x16E) == 0x28) {
            func_8002FCDC(0x35, 0, 0x80, arg0 + 0xD4);
        }
    } else {
        M2C_FIELD(arg0, s16 *, 0x16C) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x16C) + 0x20);
        if (M2C_FIELD(arg0, s32 *, 0xDC) < M2C_FIELD(arg0, s32 *, 0x170)) {
            func_80054190(arg0);
        }
    }
}

