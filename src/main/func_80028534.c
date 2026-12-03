#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
u32 func_80027FA0();
s32 func_80028064();
s32 func_8002817C();
s32 func_80028308();
s32 func_800283F4();
s32 func_800284C0();
extern char D_80092170[];
extern char D_80092174[];
extern char D_8F09AC10[];

void func_80028534(s32 arg0) {
    u32 var_s3;
    u32 var_s1;
    u32 var_s2;
    u32 var_s0;
    u32 flags;
    u32 one_less;
    s32 count;
    s32 off;

    var_s2 = 0xB1FE0000;
    var_s1 = func_80027FA0(0xB1FFFFF4);
    var_s3 = func_80027FA0(0xB1FFFFF8);
    if (var_s1 > 0xEFFFFFFFU) {
        var_s1 = (u32)(var_s1 + (u32)D_8F09AC10);
    }
    if (var_s3 != 0) {
        do {
            count = 0;
            if (*(u32 *)D_80092170 < var_s1) {
                off = 0;
                do {
                    off += 8;
                    count += 1;
                } while (*(u32 *)(D_80092170 + off) < var_s1);
            }
            count <<= 3;
            one_less = var_s1 - 1;
            var_s0 = *(u32 *)(D_80092170 + count) - one_less;
            if (var_s3 < var_s0) {
                var_s0 = var_s3;
            }
            flags = *(u32 *)(D_80092174 + count);
            if (!(flags & arg0)) {
                if (arg0 == 1) {
                    func_800283F4(var_s2, 0, var_s0);
                }
            } else {
                if (flags & 4) {
                    if (arg0 == 1) {
                        func_800284C0(var_s2, var_s1, var_s0);
                    } else {
                        func_800284C0(var_s1, var_s2, var_s0);
                    }
                } else if (arg0 == 1) {
                    func_80028308(var_s2, var_s1, var_s0);
                } else if (flags & 8) {
                    func_8002817C(var_s2, var_s1, var_s0);
                } else {
                    func_80028064(var_s2, var_s1, var_s0);
                }
            }
            var_s2 += var_s0;
            var_s3 -= var_s0;
            var_s1 += var_s0;
        } while (var_s3 != 0);
    }
}

