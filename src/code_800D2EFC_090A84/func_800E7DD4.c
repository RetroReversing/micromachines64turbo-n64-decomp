#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
s32 osVirtualToPhysical(void *);
void buildTransformMatrix(s32 *, s16 *, u16 *, void *);
extern u32 *D_800AD1E4;
extern f32 D_800CDCA8;
extern f32 D_800CDCAC;
extern f64 D_800CDCB0;

void func_800E7DD4(const void *arg0) {
    s32 sp10[3];
    u16 sp20[3];
    s16 sp28[3];
    u8 *s3;
    s32 s0;
    u8 i;
    u8 *e;
    f32 fs2;
    f32 fs1;
    f64 fs0;

    do { s0 = (*(s32 *)((u8 *)arg0 + 0x3C8)) << 6; } while (0);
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
    if (*(s32 *)((u8 *)arg0 + 0x3C8) != 0) {
        fs2 = D_800CDCA8;
        fs1 = D_800CDCAC;
        fs0 = D_800CDCB0;
        do {
            e = (u8 *)arg0 + ((i << 5) + 0x3D0);
            sp20[0] = *(u16 *)(e + 0x18);
            sp20[1] = *(u16 *)(e + 0x1A);
            sp20[2] = *(u16 *)(e + 0x1C);
            sp10[0] = (s32)((f32)*(s16 *)(e + 0x12) * fs2);
            sp10[1] = (s32)((f32)*(s16 *)(e + 0x14) * fs2);
            sp10[2] = (s32)((f32)*(s16 *)(e + 0x16) * fs2);
            sp28[0] = (s16)(s32)((f64)((f32)*(s16 *)(e + 0xC) * fs1) / fs0);
            sp28[1] = (s16)(s32)((f64)((f32)*(s16 *)(e + 0xE) * fs1) / fs0);
            sp28[2] = (s16)(s32)((f64)((f32)*(s16 *)(e + 0x10) * fs1) / fs0);
            buildTransformMatrix(sp10, sp28, sp20, s3);
            i++;
            s3 += 0x40;
        } while (i != *(s32 *)((u8 *)arg0 + 0x3C8));
    }
    {
        u32 **base2 = &D_800AD1E4;
        u32 *p2 = *base2;
        *base2 = (u32 *)((u8 *)p2 + 8);
        p2[0] = 0x06000000;
        p2[1] = *(s32 *)((u8 *)arg0 + 0x3B4);
    }
}

