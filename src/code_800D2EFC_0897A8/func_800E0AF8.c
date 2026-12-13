#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
s32 atan2Angle12(f32, f32);
s32 guLookAtReflect(void *, s32, f32, f32, f32, f32, f32, f32, s32, f32, s32);
s32 osVirtualToPhysical(void *);
s32 guPerspective(void *, u16 *, f32, f32, f32, f32, f32);
extern u32 gfxCursor[];
extern void *renderState[];
extern f32 D_800CD900;
extern f32 D_800CD904;
extern f32 D_800CD908;
extern f32 D_800CD90C;
extern f32 D_800CD910;
extern f32 D_800CD914;
extern f32 D_800CD918;
extern f32 D_800CD91C;
extern u32 D_80100508;
extern void *gPerspMatrixBuf;
extern void *gViewMatrixPtr;

#define DLP (*(u8 **)gfxCursor)

/* Emits the display list that loads this frame's perspective and view matrices and the segment mapping for the race-start overlay. */ void func_800E0AF8(void) {
    u16 perspNormal;
    f32 nearPlane;
    u8 *dlPtr;
    u8 *projMtxDl;
    u8 *viewMtxDl;
    u8 *segmentDl;
    s32 projPhysAddr;
    s32 viewPhysAddr;

    gViewMatrixPtr = *(void **)((u8 *)renderState[0] + 0x11308);
    *(u8 **)((u8 *)renderState[0] + 0x11308) = *(u8 **)((u8 *)renderState[0] + 0x11308) + 0x40;
    gPerspMatrixBuf = *(void **)((u8 *)renderState[0] + 0x11308);
    *(u8 **)((u8 *)renderState[0] + 0x11308) = *(u8 **)((u8 *)renderState[0] + 0x11308) + 0x40;
    atan2Angle12(D_800CD900, D_800CD904);
    nearPlane = D_800CD908;
    guPerspective(gPerspMatrixBuf, &perspNormal, 68.0f, 1.27f, nearPlane, D_800CD90C, nearPlane);
    dlPtr = DLP;
    DLP = dlPtr + 8;
    *(u32 *)dlPtr = 0xBC00000E;
    *(u32 *)(dlPtr + 4) = perspNormal;
    guLookAtReflect(gViewMatrixPtr, gfxCursor[3], -76.0f, 104.0f, D_800CD910, D_800CD914, D_800CD918, D_800CD91C, 0, nearPlane, 0);
    dlPtr = DLP;
    DLP = dlPtr + 8;
    *(u32 *)dlPtr = 0x03840010;
    *(u32 *)(dlPtr + 4) = gfxCursor[3];
    dlPtr = DLP;
    DLP = dlPtr + 8;
    *(u32 *)dlPtr = 0x03820010;
    *(u32 *)(dlPtr + 4) = gfxCursor[3] + 0x10;
    projMtxDl = DLP;
    DLP = projMtxDl + 8;
    *(u32 *)projMtxDl = 0x01030040;
    projPhysAddr = osVirtualToPhysical(gPerspMatrixBuf);
    *(u32 *)(projMtxDl + 4) = (projPhysAddr - osVirtualToPhysical((void *)gfxCursor[7])) + 0x01000000;
    viewMtxDl = DLP;
    DLP = viewMtxDl + 8;
    *(u32 *)viewMtxDl = 0x01010040;
    viewPhysAddr = osVirtualToPhysical(gViewMatrixPtr);
    *(u32 *)(viewMtxDl + 4) = (viewPhysAddr - osVirtualToPhysical((void *)gfxCursor[7])) + 0x01000000;
    segmentDl = DLP;
    DLP = segmentDl + 8;
    *(u32 *)segmentDl = 0x01020040;
    *(u32 *)(segmentDl + 4) = osVirtualToPhysical(&D_80100508);
}

