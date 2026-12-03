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

s32 func_8004351C();                            /* extern */
s32 func_8004360C(s32, s32 *, s32);         /* extern */
s32 func_8004383C(s32 *, s32 *);                /* extern */
s32 func_80043928(s32 *, s32, s32);             /* extern */
s32 *func_800E61EC(s32, s32);                   /* extern */
s32 func_800E6240(s32);                         /* extern */
s32 func_800E6270(s32);                         /* extern */
extern s32 D_800B2D54;
extern s32 *D_800B2D58;
extern s32 D_800B2D5C;
extern s32 D_800B2D74;
extern s32 D_800B2D78;
extern s32 D_800B2D88;
extern s32 *D_800B2D90;
extern s32 D_800B2E08;
extern s32 *D_800B2F50;

void func_800418C4(void) {
    s32 sp10;
    s32 *p;
    s32 n;

    sp10 = (D_800B2E08 + 0xF) & ~0xF;
    p = func_800E61EC(4, 0);
    func_8004360C(sp10, p, 4);
    D_800B2D78 = *p;
    func_800E6240(4);
    sp10 += 4;
    n = D_800B2D78 * 4;
    D_800B2D90 = func_800E61EC(n, 0);
    func_80043928(D_800B2D90, sp10, n);
    sp10 += n;
    n = D_800B2D78 * 8;
    D_800B2F50 = func_800E61EC(n, 0);
    func_80043928(D_800B2F50, sp10, n);
    sp10 = (sp10 + n + 0xF) & ~0xF;
    p = func_800E61EC(4, 0);
    func_8004360C(sp10, p, 4);
    D_800B2D74 = *p;
    func_800E6240(4);
    sp10 += 4;
    n = D_800B2D74;
    D_800B2D58 = func_800E61EC(n, 0);
    func_80043928(D_800B2D58, sp10, n);
    sp10 = (sp10 + n + 0xF) & ~0xF;
    func_8004383C(&sp10, &D_800B2D54);
    D_800B2D5C = D_800B2D54 + 0xB;
    func_8004351C();
    func_800E6240((s32)func_800E6270(0) - (s32)D_800B2D58);
    D_800B2D88 = sp10;
}

