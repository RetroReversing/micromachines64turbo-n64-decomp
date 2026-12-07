#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
extern u8 *textBufferCursor;

/* Appends a NUL-terminated string to the text buffer at textBufferCursor, overwriting the previous terminator, and leaves a new terminator. */
void func_80033744(u8 * volatile src)
{
    textBufferCursor--;
    while (*src) {
        *textBufferCursor++ = *src++;
    }
    *textBufferCursor++ = 0;
}

