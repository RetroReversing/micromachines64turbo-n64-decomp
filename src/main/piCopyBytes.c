#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 piReadByte(s32);                                /* extern */
M2C_UNK piWriteByte(s32, s32);                      /* extern */

/* Copies count bytes from the cartridge address src into RAM at dest, one byte at a time through the PI bus helpers. */
void piCopyBytes(s32 dest, s32 src, s32 count) {
    s32 frame_pad[2];
    s32 remaining;

    s32 cursor;

    cursor = src;
    remaining = count - 1;
    if (count != 0) {
        do {
            piWriteByte(dest++, piReadByte(cursor++) & 0xFF);
            remaining -= 1;
        } while (remaining != -1);
    }
}
