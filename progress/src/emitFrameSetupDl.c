/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

void appendRdpInitCommands(void **); /* matched callee */
s32 osVirtualToPhysical(s32); /* matched callee */
void setupSceneCamera(void *); /* matched callee */
extern M2C_UNK D_000732E0;
extern M2C_UNK D_00097DD0;
extern M2C_UNK cameraState;
extern void *gfxCursor;

/* Starts a frame's display list: sets up the segment base and RDP state, runs the RDP init and scene camera, then emits the clear, combine and sync commands. */ void emitFrameSetupDl(void) {
    void *segmentBaseCmd;
    void *cmdSyncEnd;
    void *temp_v0_2;
    void *cmdSync;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *cmdClearGeom;
    void *temp_v1_6;
    void *temp_v1_7;
    void *cmdCombine;

    cmdSync = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmdSync + 8;
    M2C_FIELD(cmdSync, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmdSync, s32 *, 4) = 0;
    temp_v1_2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB4000000;
    M2C_FIELD(temp_v1_2, M2C_UNK **, 4) = &D_00097DD0;
    temp_v1_3 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xAF0007FF;
    M2C_FIELD(temp_v1_3, M2C_UNK **, 4) = &D_000732E0;
    temp_v1_4 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBC000006;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
    segmentBaseCmd = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = segmentBaseCmd + 8;
    M2C_FIELD(segmentBaseCmd, s32 *, 0) = 0xBC000406;
    M2C_FIELD(segmentBaseCmd, s32 *, 4) = osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C));
    appendRdpInitCommands(&gfxCursor);
    setupSceneCamera(&cameraState);
    cmdSyncEnd = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmdSyncEnd + 8;
    M2C_FIELD(cmdSyncEnd, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmdSyncEnd, s32 *, 4) = 0;
    cmdClearGeom = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmdClearGeom + 8;
    M2C_FIELD(cmdClearGeom, s32 *, 0) = 0xB6000000;
    M2C_FIELD(cmdClearGeom, s32 *, 4) = -1;
    temp_v1_6 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0x205;
    temp_v1_7 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0x507858;
    cmdCombine = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmdCombine + 8;
    M2C_FIELD(cmdCombine, s32 *, 0) = 0xFCFFFFFF;
    M2C_FIELD(cmdCombine, s32 *, 4) = 0xFFFE793C;
    temp_v0_2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
}
