#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 osVirtualToPhysical(void *);
void buildTransformMatrix(s32 *, s16 *, u16 *, void *);
extern u32 *D_800AD1E4;
extern f32 D_800CDCC0;
extern f32 D_800CDCC4;
extern f64 D_800CDCC8;

void func_800E87B8(const void *arg0) {
    s32 sp10[3];
    u16 sp20[3];
    s16 sp28[3];
    u8 *s3;
    s32 s0;
    s32 i;
    u8 *e;
    f32 fs2;
    f32 fs1;
    f64 fs0;
    f32 t0, t1, t2;

    do { s0 = (*(s32 *)((u8 *)arg0 + 0x87C)) << 6; } while (0);
    {
        u32 **base = &D_800AD1E4;
        u32 *p = *base;
        s3 = (u8 *)p + 0x10;
        *base = (u32 *)((u8 *)p + 8);
        p[0] = 0xBC003006;
        p[1] = osVirtualToPhysical(s3);
        {
            u32 *p2 = *base;
            p2[0] = 0x06010000;
            p2[1] = s0 + 0x0C000000;
        }
        *base = (u32 *)(s3 + s0);
    }

    i = 0;
    if (*(s32 *)((u8 *)arg0 + 0x87C) != 0) {
        fs2 = D_800CDCC0;
        fs1 = D_800CDCC4;
        fs0 = D_800CDCC8;
        do {
            e = (u8 *)arg0 + ((i & 0xFF) * 0x30 + 0x880);
            sp20[0] = *(u16 *)(e + 0x28);
            sp20[1] = *(u16 *)(e + 0x2A);
            sp20[2] = *(u16 *)(e + 0x2C);
            t0 = *(f32 *)(e + 0x1C);
            sp10[0] = (s32)(t0 * fs2);
            t1 = *(f32 *)(e + 0x20);
            sp10[1] = (s32)(t1 * fs2);
            t2 = *(f32 *)(e + 0x24);
            sp10[2] = (s32)(t2 * fs2);
            t0 = *(f32 *)(e + 0x10);
            sp28[0] = (s16)(s32)((f64)(t0 * fs1) / fs0);
            t1 = *(f32 *)(e + 0x14);
            sp28[1] = (s16)(s32)((f64)(t1 * fs1) / fs0);
            t2 = *(f32 *)(e + 0x18);
            sp28[2] = (s16)(s32)((f64)(t2 * fs1) / fs0);
            buildTransformMatrix(sp10, sp28, sp20, s3);
            i++;
            s3 += 0x40;
        } while ((i & 0xFF) != *(s32 *)((u8 *)arg0 + 0x87C));
    }
    {
        u32 **base2 = &D_800AD1E4;
        u32 *p2 = *base2;
        *base2 = (u32 *)((u8 *)p2 + 8);
        p2[0] = 0x06000000;
        p2[1] = *(s32 *)((u8 *)arg0 + 0x874);
    }
}

