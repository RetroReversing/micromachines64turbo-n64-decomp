/* Fills count bytes starting at dest with value, like memset. */ void memsetBytes(u8 *dest, u8 value, s32 count)
{
    u8 *cursor;

    cursor = dest;
    while (--count != -1)
    {
        *cursor++ = value;
    }
}
