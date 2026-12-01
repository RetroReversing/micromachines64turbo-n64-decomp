#include "decompdecomp_sync_27373e97d6baf76b55a1.h"
#line 1 "func.c"
extern u8 D_80125370[];
extern u8 D_80125380[];
void func_800E5580(s32, s8 *, s8 *);
void func_80059360(u8 *, u8 *);

void func_800E55A8(u8 *arg0, s32 arg1, u8 *arg2) {
    u8 buf[16];
    s32 sum;
    s32 n;
    s32 s0;
    s32 s1;
    s32 s2;
s32 __repair_phase_s2;
    s32 s3;
s32 __repair_phase_s3;
    s32 s4;
    s32 v;
    s32 v1;
    u8 t;

    __repair_phase_s2 = arg1;
    s1 = 0;
    sum = 0;
    s4 = (s1 & 0xFFFF) + (s1 >> 16) * 0x10000;
    s3 = __repair_phase_s2 & 0xFFFF;
    n = s3;
    do { v1 = n; } while (0);
    s0 = 0;
    if (s3 > 0) {
        do {
            sum += arg0[s0];
            s0++;
        } while (s0 < v1);
    }
    func_800E5580(sum & 0xFF, &buf[0], &buf[1]);
    D_80125380[s1] = buf[0];
    s1++;
    D_80125380[s1] = buf[1];
    s1++;
    __repair_phase_s3 = __repair_phase_s2 & 0xFFFF;
    while (__repair_phase_s3 > 0) {
        v = __repair_phase_s3 < 8;
        s2 = (v ^ 1) * 8;
        if (v != 0) {
            s2 = __repair_phase_s3;
        }
        __repair_phase_s3 -= 8;
        for (s0 = 1; s0 <= s2; s0++) {
            D_80125370[s0] = arg0[s4] ^ 0x5A;
            s4++;
        }
        for (s0 = 1; s0 <= s2; s0++) {
            func_800E5580(D_80125370[s0], &buf[0], &buf[1]);
            D_80125380[s1] = buf[0];
            s1++;
            D_80125380[s1] = buf[1];
            s1++;
        }
    }
    D_80125380[s1] = 0x63;
    s0 = 0;
    do {
        if (D_80125380[s0] == 0x63) {
            D_80125380[s0] = 0;
        } else {
            t = D_80125380[s0];
            D_80125380[s0] = t + 0x41;
            if (s0 & 1) {
                D_80125380[s0] = t + 0x4B;
            }
        }
        s0++;
    } while (s0 < 0x32);
    func_80059360(arg2, D_80125380);
}

