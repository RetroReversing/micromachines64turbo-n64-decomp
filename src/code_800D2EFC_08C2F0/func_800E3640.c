#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 (*D_80124FF0)(u32, u32);
extern s32 D_80124FF4, D_80124FF8, D_80124FFC;
void func_800E3640(u32 lo, u32 hi)
{
    u32 j, i, p, next;
    s32 n = hi - lo;
    s32 count;
    u8 c;
    do {
        i = lo + ((n / D_80124FF4) >> 1) * D_80124FF4;
        p = i;
        if (n >= D_80124FFC) {
            do { n = lo; } while (0);
            if (D_80124FF0(lo, i) > 0) j = lo;
            else j = i;
            next = hi - D_80124FF4;
            if (D_80124FF0(j, next) > 0) {
                j = j != (u32)n ? (u32)n : i;
                if (D_80124FF0(j, next) < 0) j = next;
            }
            if (j != i) {
                count = D_80124FF4;
                do {
                    c = *(u8 *)i;
                    *(u8 *)i = *(u8 *)j;
                    i++;
                    *(u8 *)j = c;
                    count--;
                    j++;
                } while (count);
            }
        }
        i = lo;
        j = hi - D_80124FF4;
        for (;;) {
            while (i < p && D_80124FF0(i, p) <= 0) i += D_80124FF4;
            while (p < j) {
                if (D_80124FF0(p, j) <= 0) {
                    do { do { do { do { do { j -= D_80124FF4; } while (0); } while (0); } while (0); } while (0); } while (0);
                } else {
                    next = i + D_80124FF4;
                    if (i == p) {
                        n = j;
                        p = j;
                        goto exchange;
                    }
                    n = j;
                    goto retreat;
                }
            }
            if (i == p) break;
            n = p;
            p = i;
            next = i;
retreat:
            j -= D_80124FF4;
exchange:
            count = D_80124FF4;
            do {
                c = *(u8 *)i;
                *(u8 *)i = *(u8 *)n;
                i++;
                *(u8 *)n = c;
                count--;
                n++;
            } while (count);
            i = next;
        }
        j = p;
        i = j + D_80124FF4;
        n = j - lo;
        p = hi - i;
        if ((s32)p >= n) {
            if (n >= D_80124FF8) func_800E3640(lo, j);
            lo = i;
            n = p;
        } else {
            if ((s32)p >= D_80124FF8) func_800E3640(i, hi);
            hi = j;
        }
    } while (n >= D_80124FF8);
    lo = j;
}

