#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct {
    s8 type;
    s8 pad[3];
    s32 value;
} Entry;

/* Copies entries from srcStart to dstStart, keeping those of type -0x41, -0x4F, -0x48 or 4.
 * Stops after copying an entry of type -0x48 or once 320 entries are copied. Returns 1 if
 * fewer than 320 entries were copied, 0 otherwise. */
s32 func_800DE0D0(Entry *srcStart, Entry *dstStart)
{
    Entry *src = srcStart;
    Entry *dst = dstStart;
    s16 copied = 0;
    Entry entry;
    s8 type;
    do {
        entry = *src;
        src++;
        type = entry.type;
        if (type == -0x41 || type == -0x4F || type == -0x48 || type == 4) {
            *dst = entry;
            dst++;
            copied++;
        }
    } while (type != -0x48 && copied < 0x140);
    return copied < 0x140;
}
