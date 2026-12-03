#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 *func_8002C52C(void);
extern s32 D_80096A0C;
extern s8 D_800BD998;

s32 func_8006862C(void) {
    s32 count;
    s32 zeros;
    s32 i;
    u8 *entries;
    s8 *states;

    count = 0;
    zeros = 0;
    entries = (u8 *) func_8002C52C();
    i = 0;
    states = (s8 *) D_80096A0C;
    do {
        s8 *state = states + i;
        if (state[0x79] >= 0) {
            u8 *entry = entries + i * 4;
            zeros += entry[3] == 0;
            count += 1;
        }
        i += 1;
    } while (i < 4);
    if (count == 0) {
        return D_800BD998;
    }
    return zeros;
}

