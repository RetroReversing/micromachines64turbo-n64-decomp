s32 osVirtualToPhysical(void *);
void guOrtho(void *, f32, f32, f32, f32, f32, f32, f32);
void guLookAt(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void guLookAtReflect(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u32 gfxCursor[];
extern void *renderState[];
extern void *gCameraProjMtx;
extern void *gCameraViewMtx;
extern u32 D_801005E8;

#define DLP (*(u8 **)gfxCursor)

/* Builds the ortho projection and the look-at view matrices in the render state, then appends the matching display-list commands. */
void buildCameraMatrixDl(u8 reflect) {
    u8 *dlPtr;
    u8 *projMtxDl;
    u8 *viewMtxDl;
    u8 *segmentDl;
    s32 projPhysAddr;
    s32 viewPhysAddr;

    gCameraViewMtx = *(void **)((u8 *)renderState[0] + 0x11308);
    *(u8 **)((u8 *)renderState[0] + 0x11308) = *(u8 **)((u8 *)renderState[0] + 0x11308) + 0x40;
    gCameraProjMtx = *(void **)((u8 *)renderState[0] + 0x11308);
    *(u8 **)((u8 *)renderState[0] + 0x11308) = *(u8 **)((u8 *)renderState[0] + 0x11308) + 0x40;
    guOrtho(gCameraProjMtx, -160.0f, 160.0f, -120.0f, 120.0f, -1000.0f, 1000.0f, 1.0f);
    if (reflect) {
        guLookAtReflect(gCameraViewMtx, gfxCursor[3], 0.0f, 0.0f, 700.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
        dlPtr = DLP;
        DLP = dlPtr + 8;
        *(u32 *)dlPtr = 0x03840010;
        *(u32 *)(dlPtr + 4) = gfxCursor[3];
        dlPtr = DLP;
        DLP = dlPtr + 8;
        *(u32 *)dlPtr = 0x03820010;
        *(u32 *)(dlPtr + 4) = gfxCursor[3] + 0x10;
    } else {
        guLookAt(gCameraViewMtx, 0.0f, 0.0f, 700.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    }
    projMtxDl = DLP;
    DLP = projMtxDl + 8;
    *(u32 *)projMtxDl = 0x01030040;
    projPhysAddr = osVirtualToPhysical(gCameraProjMtx);
    *(u32 *)(projMtxDl + 4) = (projPhysAddr - osVirtualToPhysical((void *)gfxCursor[7])) + 0x01000000;
    viewMtxDl = DLP;
    DLP = viewMtxDl + 8;
    *(u32 *)viewMtxDl = 0x01010040;
    viewPhysAddr = osVirtualToPhysical(gCameraViewMtx);
    *(u32 *)(viewMtxDl + 4) = (viewPhysAddr - osVirtualToPhysical((void *)gfxCursor[7])) + 0x01000000;
    segmentDl = DLP;
    DLP = segmentDl + 8;
    *(u32 *)segmentDl = 0x01020040;
    *(u32 *)(segmentDl + 4) = osVirtualToPhysical(&D_801005E8);
}
