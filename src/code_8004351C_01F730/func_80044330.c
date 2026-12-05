#include "common.h"

void func_80044330(u16 *arg0, u16 *arg1, u32 arg2) {
    u16 *src = arg0;
    u16 *dst = arg1;
    u32 half = arg2 >> 1;
    u32 i;

    for (i = 0; i < half; i++) {
        *dst = *src;
        dst++;
        src++;
    }
    {
        u32 rem = arg2 - half * 2;
        u8 *src8 = (u8 *)src;
        u8 *dst8 = (u8 *)dst;
        for (i = 0; i < rem; i++) {
            *dst8 = *src8;
            dst8++;
            src8++;
        }
    }
}
