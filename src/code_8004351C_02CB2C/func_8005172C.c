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

s32 func_8005107C();
s32 func_80051A38();
extern char D_80095D40[];
extern char D_80095D44[];
extern void *D_800B8440;
extern s32 D_800B8444;
extern u16 D_800B844A;
extern s32 D_800B844C;
extern s16 D_800B84AC;
extern u16 D_800B84D0;
extern void *D_800B84D8;
extern s32 D_800B84E8;
extern s32 D_800B84EC;
extern void *D_800B8514;
extern u16 D_800B851C;
extern s16 D_800B851E;
extern u16 D_800B852A;
extern u16 D_800B852C;

s32 func_8005172C(void) {
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_5;
    s16 temp_v1;
    s16 var_a0;
    s16 var_a1;
    s16 var_s0;
    s16 var_s3;
    s32 temp_v0;
    s32 temp_v0_4;
    s16 var_s2;
    s32 var_v0;
    s32 var_v1;
    u16 var_v0_2;
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;
    s32 r;

    temp2 = (s32) (D_800B84E8 & 0x1FFF);
    D_800B851C = (temp2 / 128) + 0x40;
    temp = (s32) (D_800B84EC & 0x1FFF);
    temp_v0 = temp / 128;
    D_800B851E = temp_v0 + 0x40;
    temp_v0_4 = (s16)(M2C_FIELD(D_800B8514, s16 *, 0));
    temp3 = (s32) D_800B8444 / temp_v0_4;
    r = (s32) D_800B8444 % temp_v0_4;
    var_a0 = (s16) r;
    var_s3 = 3;
    temp_v0_2 = temp3 - 1;
    var_a1 = temp_v0_2;
    var_s2 = 3;
    if ((s16) temp_v0_2 < 0) {
        var_s2 = 2;
        D_800B851E = (s16) temp_v0;
        var_a1 = 0;
    }
    {
        s32 a1s = var_a1;
        if ((M2C_FIELD(D_800B8514, s16 *, 2) - 2) < a1s) {
            var_s2 -= 1;
        }
    }
    temp_v0_3 = var_a0 - 1;
    var_a0 = temp_v0_3;
    if ((s16) temp_v0_3 < 0) {
        var_s3 -= 1;
        D_800B851C -= 0x40;
        var_a0 = 0;
    }
    var_v1 = var_a0 << 0x10;
    temp4 = var_v1 >> 0x10;
    if ((M2C_FIELD(D_800B8514, s16 *, 0) - 2) < temp4) {
        var_s3 -= 1;
    }
    D_800B844C = (var_a1 * M2C_FIELD(D_800B8514, s16 *, 0)) + var_a0;
    D_800B84AC = 0xFF;
    D_800B852C = 0;
    if ((var_s2 << 0x10) != 0) {
        s32 temp_v0_4_a1;
        do {
            D_800B852A = 0;
            var_s0 = var_s3;
            if (var_s3 != 0) {
                do {
                    func_80051A38();
                    D_800B844C += 1;
                    D_800B852A += 0x40;
                    temp_v0_5 = var_s0 - 1;
                    var_s0 = temp_v0_5;
                } while ((temp_v0_5 << 0x10) != 0);
            }
            D_800B844C += M2C_FIELD(D_800B8514, s16 *, 0) - var_s3;
            D_800B852C += 0x40;
            var_s2 = var_s2 - 1;
        } while ((var_s2 << 0x10) != 0);
    }
    var_v0 = 0;
    if (D_800B84AC != 0xFF) {
        if (M2C_FIELD(D_800B84D8, u8 *, 0) == M2C_FIELD(D_800B84D8, u8 *, 2)) {
            var_v0_2 = *(u16 *)(D_80095D44 + ((D_800B84D0 & 1) * 2));
            goto block_19;
        }
        if (M2C_FIELD(D_800B84D8, u8 *, 1) == M2C_FIELD(D_800B84D8, u8 *, 3)) {
            D_800B8440 = D_800B84D8;
            return func_8005107C(D_800B84D8) & 0xFF;
        }
        var_v0_2 = *(u16 *)(D_80095D40 + (((s32) (D_800B84D0 << 0x10) >> 0x11) * 2));
block_19:
        D_800B844A = var_v0_2;
        var_v0 = 1;
        return var_v0;
    }
    return var_v0;
}

