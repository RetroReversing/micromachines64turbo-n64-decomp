#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8004D668();
extern char D_800B3C34[];
extern char D_800B3C3F[];
extern char D_800B3C41[];

s32 func_8004D84C(s32 arg0, s32 arg1, s32 arg2) {
    s16 var = arg2;
    s32 temp = arg0 & 0xFFFF;
    s32 off = temp * 0x34;
    if (D_800B3C3F[off] == 1) {
        if (D_800B3C41[off] == 0) {
            var = *(u16 *)(D_800B3C34 + off) + func_8004D668(temp, arg0);
        } else {
            s32 off2 = (arg0 & 0xFFFF) * 0x34;
            if (D_800B3C41[off2] == 1) {
                var = *(u16 *)(D_800B3C34 + off2);
            }
        }
    } else {
        s32 off3 = temp * 0x34;
        if (D_800B3C3F[off3] == 0) {
            if (D_800B3C41[off3] == 1) {
                var = *(u16 *)(D_800B3C34 + off3) - func_8004D668(temp, arg0);
            } else {
                s32 off4 = (arg0 & 0xFFFF) * 0x34;
                if (D_800B3C41[off4] == 0) {
                    var = *(u16 *)(D_800B3C34 + off4);
                }
            }
        }
    }
    return var;
}

