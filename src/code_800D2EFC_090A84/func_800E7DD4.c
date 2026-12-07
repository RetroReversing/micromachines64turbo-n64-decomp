#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
s32 osVirtualToPhysical(void *);
void buildTransformMatrix(s32 *, s16 *, u16 *, void *);
extern u32 *gfxCursor;
extern f32 partPosScale;
extern f32 partRotScale;
extern f64 partRotDivisor;

/* Emits the display list for an object: a matrix load, one transform matrix per
 * part (position, rotation and scale), then a call into the object's draw list. */
void func_800E7DD4(const void *object) {
    s32 sp10[3];
    u16 partScale[3];
    s16 partRot[3];
    u8 *mtxBuf;
    s32 mtxBytes;
    u8 i;
    u8 *part;
    f32 fs2;
    f32 fs1;
    f64 fs0;

    do { mtxBytes = (*(s32 *)((u8 *)object + 0x3C8)) << 6; } while (0);
    {
        u32 **base = &gfxCursor;
        u32 *p = *base;
        mtxBuf = (u8 *)p + 0x10;
        *base = (u32 *)((u8 *)p + 8);
        p[0] = 0xBC003006;
        p[1] = osVirtualToPhysical(mtxBuf);
        {
            u32 *p2 = *base;
            p2[0] = 0x06010000;
            p2[1] = mtxBytes + 0x0C000000;
        }
        *base = (u32 *)(mtxBuf + mtxBytes);
    }

    i = 0;
    if (*(s32 *)((u8 *)object + 0x3C8) != 0) {
        fs2 = partPosScale;
        fs1 = partRotScale;
        fs0 = partRotDivisor;
        do {
            part = (u8 *)object + ((i << 5) + 0x3D0);
            partScale[0] = *(u16 *)(part + 0x18);
            partScale[1] = *(u16 *)(part + 0x1A);
            partScale[2] = *(u16 *)(part + 0x1C);
            sp10[0] = (s32)((f32)*(s16 *)(part + 0x12) * fs2);
            sp10[1] = (s32)((f32)*(s16 *)(part + 0x14) * fs2);
            sp10[2] = (s32)((f32)*(s16 *)(part + 0x16) * fs2);
            partRot[0] = (s16)(s32)((f64)((f32)*(s16 *)(part + 0xC) * fs1) / fs0);
            partRot[1] = (s16)(s32)((f64)((f32)*(s16 *)(part + 0xE) * fs1) / fs0);
            partRot[2] = (s16)(s32)((f64)((f32)*(s16 *)(part + 0x10) * fs1) / fs0);
            buildTransformMatrix(sp10, partRot, partScale, mtxBuf);
            i++;
            mtxBuf += 0x40;
        } while (i != *(s32 *)((u8 *)object + 0x3C8));
    }
    {
        u32 **base2 = &gfxCursor;
        u32 *p2 = *base2;
        *base2 = (u32 *)((u8 *)p2 + 8);
        p2[0] = 0x06000000;
        p2[1] = *(s32 *)((u8 *)object + 0x3B4);
    }
}
