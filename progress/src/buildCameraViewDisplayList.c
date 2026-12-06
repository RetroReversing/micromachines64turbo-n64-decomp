/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 fixedSin12(s32);
s32 fixedCos12(s32);
s32 osVirtualToPhysical(s32);
s32 addFormattedTextEntry(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_8007B520(s32, s32, f32, f32, f32, f32, f32, f32, s32, f32, s32);
s32 guPerspective(void *, u16 *, f32, f32, f32, f32, f32);
extern void *gfxCursor;
extern s32 D_800AD1F0;
extern struct { void *block; } renderState;
extern s32 D_801005E8;
extern s32 cameraDebugLine1;
extern s32 cameraDebugLine2;
extern f32 D_8022E260;
extern f32 D_8022E264;
extern f32 D_8022E268;
extern f64 D_8022E270;
extern f32 D_8022E278;
extern s32 D_80243F70;
extern u8 cameraDebugEnabled;
extern s32 projMatrixAddr;
extern s32 viewMatrixAddr;

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
/* Build the camera perspective and view matrix commands in the display list. */ void buildCameraViewDisplayList(void *camera) {
    f32 cameraPosition[3];
    u16 perspectiveNorm;
    f32 nearPlane;
    f32 viewX;
    f32 cameraOffsetX;
    f32 cameraOffsetZ;
    f32 viewZ;
    f64 angleScale;
    s32 matrixAddress;
    s32 angle;
    s32 physicalProjection;
    s32 physicalView;
    void *physicalEnd;
    void *command;
    void *viewCommand;
    void *perspectiveCommand;
    void *matrixCommand1;
    void *matrixCommand2;

    if (cameraDebugEnabled != 0) {
        addFormattedTextEntry(&cameraDebugLine1, 0xA, 0x14, 0, 0, 0, (*(s32 *)((s8 *)camera + 0x6C)), (*(s32 *)((s8 *)camera + 0x70)), (*(s32 *)((s8 *)camera + 0x10)), 0);
        addFormattedTextEntry(&cameraDebugLine2, 0xA, 0x28, 0, 0, 0, (*(s32 *)((s8 *)camera + 0x18)), (*(s32 *)((s8 *)camera + 0x1C)), (*(s32 *)((s8 *)camera + 0x20)), 0);
    }
    viewMatrixAddr = (*(s32 *)((s8 *)renderState.block + 0x11308));
    (*(s32 *)((s8 *)renderState.block + 0x11308)) = (s32) ((*(s32 *)((s8 *)renderState.block + 0x11308)) + 0x40);
    matrixAddress = (*(s32 *)((s8 *)renderState.block + 0x11308));
    projMatrixAddr = matrixAddress;
    (*(s32 *)((s8 *)renderState.block + 0x11308)) = (s32) ((*(s32 *)((s8 *)renderState.block + 0x11308)) + 0x40);
    guPerspective(matrixAddress, &perspectiveNorm, (f32) D_80243F70, 4.0f / 3.0f, (nearPlane = D_8022E260), D_8022E264, D_8022E268);
    perspectiveCommand = (*(M2CCommandPair **) &gfxCursor)++;
    (*(s32 *)((s8 *)perspectiveCommand + 0)) = 0xBC00000E;
    (*(s32 *)((s8 *)perspectiveCommand + 4)) = (s32) perspectiveNorm;
    angle = -((0x1800 - (*(s32 *)((s8 *)camera + 0x6C))) & 0xFFF);
    cameraOffsetX = (f32) ((f64) -(fixedSin12(angle) * (*(s32 *)((s8 *)camera + 0x70))) / (angleScale = D_8022E270));
    cameraPosition[0] = cameraOffsetX;
    cameraPosition[1] = (f32) -(*(s32 *)((s8 *)camera + 0x10));
    cameraOffsetZ = (f32) ((f64) (fixedCos12(angle) * (*(s32 *)((s8 *)camera + 0x70))) / angleScale);
    cameraPosition[2] = cameraOffsetZ;
    viewX = (f32) (*(s32 *)((s8 *)camera + 0x18)) - cameraPosition[0];
    cameraPosition[0] = viewX;
    cameraPosition[1] = (f32) (*(s32 *)((s8 *)camera + 0x1C)) - cameraPosition[1];
    do { viewZ = (f32) (*(s32 *)((s8 *)camera + 0x20)) - cameraOffsetZ; } while (0);
    cameraPosition[2] = viewZ;
    if ((viewX == (f32) (*(s32 *)((s8 *)camera + 0x18))) && (viewZ == (f32) (*(s32 *)((s8 *)camera + 0x20)))) {
        cameraPosition[2] = viewZ - nearPlane;
    }
    func_8007B520(viewMatrixAddr, (*(s32 *)((s8 *)&D_800AD1F0 + 0)), cameraPosition[0], cameraPosition[1], cameraPosition[2], (f32) (*(s32 *)((s8 *)camera + 0x18)), (f32) (*(s32 *)((s8 *)camera + 0x1C)), (f32) (*(s32 *)((s8 *)camera + 0x20)), 0, D_8022E278, 0);
    matrixCommand1 = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (matrixCommand1 + 8);
    (*(s32 *)((s8 *)matrixCommand1 + 0)) = 0x03840010;
    (*(s32 *)((s8 *)matrixCommand1 + 4)) = (s32) (*(s32 *)((s8 *)&D_800AD1F0 + 0));
    matrixCommand2 = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (matrixCommand2 + 8);
    (*(s32 *)((s8 *)matrixCommand2 + 0)) = 0x03820010;
    (*(s32 *)((s8 *)matrixCommand2 + 4)) = (s32) ((*(s32 *)((s8 *)&D_800AD1F0 + 0)) + 0x10);
    command = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (command + 8);
    (*(s32 *)((s8 *)command + 0)) = 0x01030040;
    physicalProjection = osVirtualToPhysical(projMatrixAddr);
    (*(s32 *)((s8 *)command + 4)) = (s32) ((physicalProjection - osVirtualToPhysical((*(s32 *)((s8 *)&D_800AD1F0 + 0x10)))) + 0x01000000);
    viewCommand = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (viewCommand + 8);
    (*(s32 *)((s8 *)viewCommand + 0)) = 0x01010040;
    physicalView = osVirtualToPhysical(viewMatrixAddr);
    (*(s32 *)((s8 *)viewCommand + 4)) = (s32) ((physicalView - osVirtualToPhysical((*(s32 *)((s8 *)&D_800AD1F0 + 0x10)))) + 0x01000000);
    physicalEnd = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (physicalEnd + 8);
    (*(s32 *)((s8 *)physicalEnd + 0)) = 0x01020040;
    (*(s32 *)((s8 *)physicalEnd + 4)) = osVirtualToPhysical((s32) &D_801005E8);
}
