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

M2C_UNK func_80038B7C();                            /* extern */
M2C_UNK func_8005FDD8(s16, s16, s16);               /* extern */
M2C_UNK func_800603A8(s16, s16, s16, M2C_UNK);      /* extern */
void *func_80068BC0();                              /* extern */

void func_80054EBC(void *arg0) {
    void *temp_v0;

    M2C_FIELD(arg0, s16 *, 0x160) = 1;
    M2C_FIELD(arg0, s16 *, 0x16E) = 1;
    M2C_FIELD(arg0, s16 *, 0x170) = 0x28;
    func_80038B7C();
    temp_v0 = func_80068BC0();
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0x32;
    M2C_FIELD(arg0, s16 *, 0x16C) = 5;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x168), u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 0xD6);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x168), u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 0xDA);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x168), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0xDE);
    M2C_FIELD(arg0, s16 *, 0x16E) = 0x3C;
    func_800603A8((s16) M2C_FIELD(arg0, u16 *, 0xD6), (s16) M2C_FIELD(arg0, u16 *, 0xDA), (s16) M2C_FIELD(arg0, u16 *, 0xDE), 3);
    func_8005FDD8((s16) M2C_FIELD(arg0, u16 *, 0xD6), (s16) M2C_FIELD(arg0, u16 *, 0xDA), (s16) M2C_FIELD(arg0, u16 *, 0xDE));
}

