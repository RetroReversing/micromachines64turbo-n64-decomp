#include "decompdecomp_sync_dcaf447a13bb8b4f0579.h"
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
