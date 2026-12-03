#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_800296B0(M2C_UNK);
M2C_UNK func_80030B88(s16, void *, s16);
M2C_UNK func_8006EE64(void *);

typedef struct {
    char pad0[0xB0];
    s16 mB0;
    u16 mB2;
    char padB4[0x22];
    u16 mD6;
    char padD8[0x2];
    u16 mDA;
    char padDC[0x2];
    u16 mDE;
    char padE0[0x156];
    s16 m236;
    char pad238[0x1A];
    s16 m252;
    char pad254[0x4];
    s16 m258;
    u16 m25A;
    void *m25C;
} Rec_func_80070380_arg0;

#define R ((Rec_func_80070380_arg0 *)arg0)

void func_80070380(void *arg0) {
    s16 *timer = &R->m258;
    u16 c;
    s32 temp_ret;

    ((u16 *)R->m25C)[2] = R->mD6;
    ((u16 *)R->m25C)[3] = R->mDA;
    ((u16 *)R->m25C)[4] = R->mDE;
    c = R->m25A + 1;
    R->m25A = c;
    if ((s16)c != 0x10) {
        goto skip_reset;
    }
    R->m25A = 0;
skip_reset:
    if (R->mB0 == 0) {
        R->mB2 += 0x2BC;
        R->mB0 = 4;
    }
    *(u16 *)timer -= 1;
    temp_ret = func_800296B0(0x8000);
    ((s32 **)timer)[1][4] = temp_ret / 800U + 0x50;
    func_80030B88(R->m236, arg0 + 0xD4, R->m252);
    if (*timer == 0) {
        func_8006EE64(arg0);
    }
}

