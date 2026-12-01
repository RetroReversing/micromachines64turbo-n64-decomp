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

s16 func_800302A4(s16, M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
void *func_80068BC0();                              /* extern */
s32 func_8006D79C(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern s16 D_800936DA;
extern u16 D_80094192;
extern M2C_UNK D_80096510;

void func_8005502C(void *arg0) {
    void *temp_s1;
    void *temp_v0;
    s32 flag;

    M2C_FIELD(arg0, s16 *, 0x160) = 6;
    M2C_FIELD(arg0, u16 *, 0x178) = (u16) D_80094192;
    M2C_FIELD(arg0, s16 *, 0x17A) = func_800302A4(D_800936DA, 0x3C, 0, 0x80, (temp_s1 = arg0 + 0xD4));
    flag = 0x47;
    M2C_FIELD(arg0, s16 *, 0x172) = 0x64;
    M2C_FIELD(arg0, s32 *, 0x16C) = func_8006D79C(temp_s1, &D_80096510, 0x64, 0x64, 1, 1, 0xC8, 0xC8, 0xC8, 0xE6, flag);
    M2C_FIELD(arg0, s16 *, 0x170) = 0;
    temp_v0 = func_80068BC0();
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0x32;
    M2C_FIELD(arg0, s16 *, 0x174) = 5;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x168), u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 0xD6);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x168), u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 0xDA);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x168), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0xDE);
    M2C_FIELD(arg0, s16 *, 0x176) = 0x3C;
    M2C_FIELD(arg0, s16 *, 0x17C) = 0;
    M2C_FIELD(arg0, s16 *, 0x17E) = 0;
}

