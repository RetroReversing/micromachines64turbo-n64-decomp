#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct {
    s8 type;
    s8 pad[3];
    s32 value;
} Entry;

s32 func_800DE0D0(Entry *src0, Entry *dst0)
{
    Entry *src = src0;
    Entry *dst = dst0;
    s16 count = 0;
    Entry temp;
    s8 type;
    do {
        temp = *src;
        src++;
        type = temp.type;
        if (type == -0x41 || type == -0x4F || type == -0x48 || type == 4) {
            *dst = temp;
            dst++;
            count++;
        }
    } while (type != -0x48 && count < 0x140);
    return count < 0x140;
}

