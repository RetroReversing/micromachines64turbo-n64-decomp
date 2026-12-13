#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern f32 gMtxFixedScale65536;
inline static s16 inline_fn(char *arg0)
{
  return *((s16 *) arg0);
}

/* Packs an object's compact position and rotation fields into a 4x4 fixed-point (GBI Mtx) matrix at arg1. */ void func_8004B2EC(void *arg0, void *arg1)
{
    s16 *h;
    s32 *w;
    s32 *o;

    h = (s16 *)arg0;
    w = (s32 *)arg0;
    o = (s32 *)arg1;
    {
        s32 hi = (s16)h[0];
        hi <<= 4;
        hi &= 0xFFFF0000;
        o[0] = hi + (((inline_fn((char *)arg0 + 6) >> 0xC)) & 0xFFFF);
    }
    o[1] = ((s16)h[6] * 0x10) & 0xFFFF0000;
    {
        s32 hi = (s16)h[1];
        hi <<= 4;
        hi &= 0xFFFF0000;
        o[2] = hi + (((inline_fn((char *)arg0 + 8) >> 0xC)) & 0xFFFF);
    }
    o[3] = ((s16)h[7] * 0x10) & 0xFFFF0000;
    {
        s32 hi = (s16)h[2];
        hi <<= 4;
        hi &= 0xFFFF0000;
        o[4] = hi + (((inline_fn((char *)arg0 + 0xA) >> 0xC)) & 0xFFFF);
    }
    o[5] = ((s16)h[8] * 0x10) & 0xFFFF0000;
    o[6] = (((s32)((f32)w[5] * gMtxFixedScale65536)) & 0xFFFF0000) + (((u32)(s32)((f32)w[6] * gMtxFixedScale65536)) >> 0x10);
    o[7] = (((s32)((f32)w[7] * gMtxFixedScale65536)) & 0xFFFF0000) + 1;
    o[8] = (((s16)h[0] << 0x14) & 0xFFFF0000) + (((s16)h[3] * 0x10) & 0xFFFF);
    o[9] = ((s16)h[6] << 0x14) & 0xFFFF0000;
    o[10] = (((s16)h[1] << 0x14) & 0xFFFF0000) + (((s16)h[4] * 0x10) & 0xFFFF);
    o[11] = ((s16)h[7] << 0x14) & 0xFFFF0000;
    o[12] = (((s16)h[2] << 0x14) & 0xFFFF0000) + (((s16)h[5] * 0x10) & 0xFFFF);
    o[13] = ((s16)h[8] << 0x14) & 0xFFFF0000;
    o[14] = (((s32)((f32)w[5] * gMtxFixedScale65536) << 0x10) & 0xFFFF0000) + (((s32)((f32)w[6] * gMtxFixedScale65536)) & 0xFFFF);
    o[15] = ((s32)((f32)w[7] * gMtxFixedScale65536) << 0x10) & 0xFFFF0000;
}

