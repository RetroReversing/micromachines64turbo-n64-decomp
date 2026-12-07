#include "decompdecomp_sync_02432edbb33c07314575.h"
#line 1 "func.c"
typedef struct { char p0[0x24]; f32 f24; char p28[0xC]; s32 f34; s32 f38; char p3C[0x30]; f32 f6C; f32 f70; char p74[0x2E]; u16 fA2; u16 fA4; char pA6[0x16]; u8 fBC; char pBD[0x1E]; u8 fDB; char pDC[4]; s32 a0[4]; s32 a1[4]; s32 a2[4]; u16 h1[4]; u16 h2[4]; u8 b1[4]; u8 b2[4]; u8 b3[4]; } MmRecPush;

/* Counts down the top saved-state entry of an MmRecPush stack; when it expires the entry is popped and its saved fields are restored. Returns the saved value a0 (or the argument if nothing was restored). */
s32 func_8008602C(void *rec, s32 value)
{
    s32 slot;

    slot = ((MmRecPush *)rec)->fDB - 1;
    if (((MmRecPush *)rec)->b1[slot] != 0xFF) {
        if ((u8)(--((MmRecPush *)rec)->b1[slot]) == 0) {
            ((MmRecPush *)rec)->fDB = (u8)slot;
            slot = -1;
        }
    }
    if (slot > -1) {
        value = ((MmRecPush *)rec)->a0[slot];
        ((MmRecPush *)rec)->f38 = ((MmRecPush *)rec)->a1[slot];
        ((MmRecPush *)rec)->f34 = ((MmRecPush *)rec)->a2[slot];
        ((MmRecPush *)rec)->fBC = ((MmRecPush *)rec)->b2[slot];
        ((MmRecPush *)rec)->f70 = (f32)((MmRecPush *)rec)->b3[slot];
        ((MmRecPush *)rec)->fA2 = ((MmRecPush *)rec)->h1[slot];
        ((MmRecPush *)rec)->fA4 = ((MmRecPush *)rec)->h2[slot];
        ((MmRecPush *)rec)->f24 = ((MmRecPush *)rec)->f70 * ((MmRecPush *)rec)->f6C;
    }
    return value;
}

