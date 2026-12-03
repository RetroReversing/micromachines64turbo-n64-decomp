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

s32 func_800296B0(s32);                         /* extern */
s32 func_8006D79C(void *, s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *func_800D55A4();                              /* extern */
extern s32 D_800C40E4;
extern s32 D_8010FAF8;

void func_800D6200(void *arg0) {
    s32 temp_s3;
    s32 var_s2;
    void *temp_v0;

    (*(s16 *)((s8 *)&D_8010FAF8 + 0)) = 0;
    (*(s16 *)((s8 *)&D_8010FAF8 + 2)) = 0;
    (*(s16 *)((s8 *)&D_8010FAF8 + 4)) = 0;
    temp_s3 = func_800296B0(4) + 4;
    var_s2 = 0;
    if (var_s2 < temp_s3) {
        do {
            if (D_800C40E4 > 0) {
                temp_v0 = func_800D55A4();
                if (temp_v0 != NULL) {
                    (*(s32 *)((s8 *)temp_v0 + 0)) = (s32) ((*(s32 *)((s8 *)arg0 + 0)) << 8);
                    (*(s32 *)((s8 *)temp_v0 + 4)) = (s32) ((*(s32 *)((s8 *)arg0 + 4)) << 8);
                    (*(s32 *)((s8 *)temp_v0 + 8)) = (s32) (((*(s32 *)((s8 *)arg0 + 8)) - 4) << 8);
                    (*(s32 *)((s8 *)temp_v0 + 0x10)) = (s32) ((s32) (*(s32 *)((s8 *)temp_v0 + 0)) >> 8);
                    (*(s32 *)((s8 *)temp_v0 + 0x14)) = (s32) ((s32) (*(s32 *)((s8 *)temp_v0 + 4)) >> 8);
                    (*(s32 *)((s8 *)temp_v0 + 0x18)) = (s32) ((s32) (*(s32 *)((s8 *)temp_v0 + 8)) >> 8);
                    (*(s16 *)((s8 *)temp_v0 + 0x30)) = (s16) (func_800296B0(0x320) - 0x190);
                    (*(s16 *)((s8 *)temp_v0 + 0x32)) = (s16) (func_800296B0(0x320) - 0x190);
                    (*(s16 *)((s8 *)temp_v0 + 0x34)) = (s16) (0xF448U - func_800296B0(0x3E8));
                    (*(s16 *)((s8 *)temp_v0 + 0x3C)) = 0;
                    (*(s16 *)((s8 *)temp_v0 + 0x46)) = 0x11;
                    (*(s8 *)((s8 *)temp_v0 + 0x44)) = 1;
                    (*(s32 *)((s8 *)temp_v0 + 0x4C)) = func_8006D79C(arg0, &D_8010FAF8, 0x14, 0x14, 1, 1, 0xFF, 0xFF, 0xFF, 0xC8, 0x2F);
                }
            }
            var_s2 += 1;
        } while (var_s2 < temp_s3);
    }
}

