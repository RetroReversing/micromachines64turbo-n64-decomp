#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
/* Fills count bytes starting at dest with value, like memset. */ void func_80091F9C(u8 *dest, u8 value, s32 count)
{
    u8 *cursor;

    cursor = dest;
    while (--count != -1)
    {
        *cursor++ = value;
    }
}
