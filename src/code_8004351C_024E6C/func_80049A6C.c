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

M2C_UNK func_80049C74(void *, void *);              /* extern */
extern M2C_UNK D_800B37D8;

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

void func_80049A6C(s32 arg0, s16 arg1, void *arg2) {
    s8 *d;
    s8 *rec;
    s16 xLo;
    s16 xHi;
    s16 yA;
    s16 yB;
    s32 a3;
    s32 t0;
    s32 v1;
    s32 a0;
    u16 i;

    d = (s8 *)arg2 + 0xC;
    a3 = (s16)*(u16 *)&D_800B37D8 / 2;
    t0 = (s16)*(u16 *)((s8 *)arg2 + 8) / 2;
    xLo = (a3 - t0) + 3;
    v1 = (s16)*(u16 *)((s8 *)&D_800B37D8 + 2) / 2;
    a0 = (s16)*(u16 *)((s8 *)arg2 + 0xA) / 2;
    yA = (v1 - a0) + 3;
    xHi = (a3 + t0) - 3;
    yB = (v1 + a0) - 3;
    i = 0;
    if ((arg1 << 0x10) > 0) {
        do {
            rec = (s8 *)((s32 *)arg0)[i];
            if (*(s16 *)(rec + 0x18) < xLo) {
                if (*(s16 *)(rec + 0x1A) < yA) {
                    d[1] = 0;
                } else if (yB < *(s16 *)(rec + 0x1A)) {
                    d[0x49] = 0;
                } else {
                    func_80049C74(rec + 0x18, d + 0x48);
                }
            } else if (xHi < *(s16 *)(rec + 0x18)) {
                if (*(s16 *)(rec + 0x1A) < yA) {
                    d[0x19] = 0;
                } else if (yB < *(s16 *)(rec + 0x1A)) {
                    d[0x31] = 0;
                } else {
                    func_80049C74(rec + 0x18, d + 0x18);
                }
            } else {
                if (*(s16 *)(rec + 0x1A) < yA) {
                    func_80049C74(rec + 0x18, d);
                } else if (yB < *(s16 *)(rec + 0x1A)) {
                    func_80049C74(rec + 0x18, d + 0x30);
                }
            }
            i++;
        } while (i < arg1);
    }
}


