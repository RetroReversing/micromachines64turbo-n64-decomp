#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Saves the current game state fields into slot fDB of the push stack and advances the count.
 * Returns the cursor after the first byte read from p. */
u8 *func_80085E88(MmRecPush *rec, u8 *cursor)
{
    s32 slot = rec->fDB;
    rec->b1[slot] = *cursor++;
    rec->a0[slot] = (s32)cursor;
    rec->a1[slot] = rec->f38;
    rec->a2[slot] = rec->f34;
    rec->b2[slot] = rec->fBC;
    rec->b3[slot] = (u32)rec->f70;
    rec->h1[slot] = rec->fA2;
    rec->h2[slot] = rec->fA4;
    rec->fDB++;
    return cursor;
}

