#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* Returns the length of a string including its terminating NUL byte, so an empty string gives 1. */ s32 func_80028A50(u8 *name) {
    u8 *cursor;
    u8 ch;

    cursor = name + 1;
    if (*name != 0) {
        do {
            ch = *cursor;
            cursor += 1;
        } while (ch != 0);
    }
    return cursor - name;
}

