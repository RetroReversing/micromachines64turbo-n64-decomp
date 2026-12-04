#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
u8 *func_80085E88(MmRecPush *r, u8 *p)
{
    s32 i = r->fDB;
    r->b1[i] = *p++;
    r->a0[i] = (s32)p;
    r->a1[i] = r->f38;
    r->a2[i] = r->f34;
    r->b2[i] = r->fBC;
    r->b3[i] = (u32)r->f70;
    r->h1[i] = r->fA2;
    r->h2[i] = r->fA4;
    r->fDB++;
    return p;
}
