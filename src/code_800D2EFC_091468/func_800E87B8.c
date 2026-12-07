#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
s32 osVirtualToPhysical(void *);
void buildTransformMatrix(s32 *, s16 *, u16 *, void *);
extern u32 *gfxCursor;
extern f32 gPartTranslateScale;
extern f32 gPartScaleNum;
extern f64 gPartScaleDen;

/* Emits the display-list commands for an object's transformed parts: a matrix load per part, then a jump to the object's display list. */
void func_800E87B8(const void *objectData) {
    s32 fixedOffsets[3];
    u16 partAngles[3];
    s16 shortOffsets[3];
    u8 *matrixPtr;
    s32 matrixBytes;
    s32 partIndex;
    u8 *partRec;
    f32 translateScale;
    f32 scaleNum;
    f64 scaleDen;
    f32 t0, t1, t2;

    do { matrixBytes = (*(s32 *)((u8 *)objectData + 0x87C)) << 6; } while (0);
    {
        u32 **base = &gfxCursor;
        u32 *p = *base;
        matrixPtr = (u8 *)p + 0x10;
        *base = (u32 *)((u8 *)p + 8);
        p[0] = 0xBC003006;
        p[1] = osVirtualToPhysical(matrixPtr);
        {
            u32 *p2 = *base;
            p2[0] = 0x06010000;
            p2[1] = matrixBytes + 0x0C000000;
        }
        *base = (u32 *)(matrixPtr + matrixBytes);
    }

    partIndex = 0;
    if (*(s32 *)((u8 *)objectData + 0x87C) != 0) {
        translateScale = gPartTranslateScale;
        scaleNum = gPartScaleNum;
        scaleDen = gPartScaleDen;
        do {
            partRec = (u8 *)objectData + ((partIndex & 0xFF) * 0x30 + 0x880);
            partAngles[0] = *(u16 *)(partRec + 0x28);
            partAngles[1] = *(u16 *)(partRec + 0x2A);
            partAngles[2] = *(u16 *)(partRec + 0x2C);
            t0 = *(f32 *)(partRec + 0x1C);
            fixedOffsets[0] = (s32)(t0 * translateScale);
            t1 = *(f32 *)(partRec + 0x20);
            fixedOffsets[1] = (s32)(t1 * translateScale);
            t2 = *(f32 *)(partRec + 0x24);
            fixedOffsets[2] = (s32)(t2 * translateScale);
            t0 = *(f32 *)(partRec + 0x10);
            shortOffsets[0] = (s16)(s32)((f64)(t0 * scaleNum) / scaleDen);
            t1 = *(f32 *)(partRec + 0x14);
            shortOffsets[1] = (s16)(s32)((f64)(t1 * scaleNum) / scaleDen);
            t2 = *(f32 *)(partRec + 0x18);
            shortOffsets[2] = (s16)(s32)((f64)(t2 * scaleNum) / scaleDen);
            buildTransformMatrix(fixedOffsets, shortOffsets, partAngles, matrixPtr);
            partIndex++;
            matrixPtr += 0x40;
        } while ((partIndex & 0xFF) != *(s32 *)((u8 *)objectData + 0x87C));
    }
    {
        u32 **base2 = &gfxCursor;
        u32 *p2 = *base2;
        *base2 = (u32 *)((u8 *)p2 + 8);
        p2[0] = 0x06000000;
        p2[1] = *(s32 *)((u8 *)objectData + 0x874);
    }
}
