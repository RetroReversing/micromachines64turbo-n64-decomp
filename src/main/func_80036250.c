#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
s8 gameCharToAscii(u8);
/* Copies a zero-terminated game-font string from src into dst as ASCII, converting each character with gameCharToAscii, and terminates dst. A NULL src yields an empty string. */ void func_80036250(u8 *src, s8 *dst) {
    if (src != NULL) {
        while (*src != 0) {
            *dst++ = gameCharToAscii(*src++);
        }
    }
    *dst = 0;
}

