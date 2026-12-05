#include "common.h"

void func_800EA7B0(u8 *arg0, s16 *arg1) {
    s16 k;
    u8 c;
    u8 flag;
    s16 *out;

    k = 2;
    out = arg1;
    c = arg0[2];
    flag = 1;
    if (c == 0x2A) {
        return;
    }
    do {
        if (flag) {
            *out = k;
            out++;
            flag = 0;
        }
        if (c == 0) {
            k += 2;
            flag = 1;
        }
        k += 1;
        c = arg0[k];
    } while (c != 0x2A);
}
