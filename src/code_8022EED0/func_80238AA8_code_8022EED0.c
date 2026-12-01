#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s8 *func_80238AA8_code_8022EED0(u8 *arg0, s8 *arg1) {
    u8 *p;
    s8 *out;
    u16 c;
    u16 hi;

    p = arg0;
    out = arg1;
    hi = p[0] << 8;
    p++;
    c = hi | p[0];
    p++;
    while (c != 0x8169) {
        hi = p[0] << 8;
        p++;
        c = hi | p[0];
        p++;
    }
    hi = p[0] * 256;
    p++;
    c = hi | p[0];
    p++;
    if (c != 0x816A) {
        do {
            if ((u16) (c + 0x7DA0) < 0x1A) {
                *out++ = c + 0xE1;
            } else if ((u16) (c + 0x7DB1) < 0xA) {
                *out++ = c + 0xE1;
            } else if (c == 0x8144) {
                *out++ = 0x2E;
            } else if (c == 0x8149) {
                *out++ = 0x2E;
            } else {
                *out++ = 0x3F;
            }
            hi = p[0] << 8;
            p++;
            c = hi | p[0];
            p++;
        } while (c != 0x816A);
    }
    *out = 0;
    return arg1;
}

