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

s32 osVirtualToPhysical(s32); /* matched callee */
extern M2C_UNK debugVertColor;
extern M2C_UNK gfxCursor;
extern void *renderState;

/* Emits a debug triangle: state setup, three RSP vertices written into the render vertex buffer, one triangle command, then a sync. */ void emitDebugTriDl(void) {
    s32 vtxBuf;
    s32 vtxPhys;
    s32 vtxSegAddr;
    void *cmdSync;
    void *cmdPipeSync;
    void *cmdCombine;
    void *cmdClearGeom;
    void *cmdTexture;
    void *cmdOtherMode;
    void *cmdVtx;
    void *cmdTri;

    cmdPipeSync = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (cmdPipeSync + 8);
    M2C_FIELD(cmdPipeSync, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmdPipeSync, s32 *, 4) = 0;
    cmdCombine = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (cmdCombine + 8);
    M2C_FIELD(cmdCombine, s32 *, 0) = 0xFCFFFFFF;
    M2C_FIELD(cmdCombine, s32 *, 4) = 0xFFFE793C;
    cmdClearGeom = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (cmdClearGeom + 8);
    M2C_FIELD(cmdClearGeom, s32 *, 0) = 0xB6000000;
    M2C_FIELD(cmdClearGeom, s32 *, 4) = -1;
    cmdTexture = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (cmdTexture + 8);
    M2C_FIELD(cmdTexture, s32 *, 0) = 0xB7000000;
    M2C_FIELD(cmdTexture, s32 *, 4) = 0x205;
    cmdOtherMode = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (cmdOtherMode + 8);
    M2C_FIELD(cmdOtherMode, s32 *, 0) = 0xB900031D;
    M2C_FIELD(cmdOtherMode, s32 *, 4) = 0x5049D8;
    cmdSync = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (cmdSync + 8);
    M2C_FIELD(cmdSync, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmdSync, s32 *, 4) = 0;
    vtxBuf = M2C_FIELD(renderState, s32 *, 0x1130C);
    M2C_FIELD(renderState, s32 *, 0x1130C) = (s32) (vtxBuf + 0x30);
    vtxPhys = osVirtualToPhysical(vtxBuf);
    vtxSegAddr = (vtxPhys - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000;
    M2C_FIELD(vtxBuf, s16 *, 0) = 0xD2C;
    M2C_FIELD(vtxBuf, s16 *, 2) = 0x1EBA;
    M2C_FIELD(vtxBuf, s16 *, 4) = -0x118;
    M2C_FIELD(vtxBuf, s16 *, 6) = 0;
    M2C_FIELD(vtxBuf, s16 *, 8) = 0;
    M2C_FIELD(vtxBuf, s16 *, 0xA) = 0;
    M2C_FIELD(vtxBuf, u8 *, 0xC) = (u8) M2C_FIELD(&debugVertColor, u8 *, 0);
    M2C_FIELD(vtxBuf, u8 *, 0xD) = (u8) M2C_FIELD(&debugVertColor, u8 *, 1);
    M2C_FIELD(vtxBuf, u8 *, 0xE) = (u8) M2C_FIELD(&debugVertColor, u8 *, 2);
    M2C_FIELD(vtxBuf, u8 *, 0xF) = 0xA0;
    M2C_FIELD(vtxBuf, s16 *, 0x10) = 0xC96;
    M2C_FIELD(vtxBuf, s16 *, 0x12) = 0x21DA;
    M2C_FIELD(vtxBuf, s16 *, 0x14) = -0x118;
    M2C_FIELD(vtxBuf, s16 *, 0x16) = 0;
    M2C_FIELD(vtxBuf, s16 *, 0x18) = 0;
    M2C_FIELD(vtxBuf, s16 *, 0x1A) = 0;
    M2C_FIELD(vtxBuf, s8 *, 0x1C) = 0;
    M2C_FIELD(vtxBuf, s8 *, 0x1D) = 0;
    M2C_FIELD(vtxBuf, s8 *, 0x1E) = 0;
    M2C_FIELD(vtxBuf, s8 *, 0x1F) = 0;
    M2C_FIELD(vtxBuf, s16 *, 0x20) = 0xDC2;
    M2C_FIELD(vtxBuf, s16 *, 0x22) = 0x21DA;
    M2C_FIELD(vtxBuf, s16 *, 0x24) = -0x118;
    M2C_FIELD(vtxBuf, s16 *, 0x26) = 0;
    M2C_FIELD(vtxBuf, s16 *, 0x28) = 0;
    M2C_FIELD(vtxBuf, s16 *, 0x2A) = 0;
    M2C_FIELD(vtxBuf, s8 *, 0x2C) = 0;
    M2C_FIELD(vtxBuf, s8 *, 0x2D) = 0;
    M2C_FIELD(vtxBuf, s8 *, 0x2E) = 0;
    M2C_FIELD(vtxBuf, s8 *, 0x2F) = 0;
    cmdVtx = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (cmdVtx + 8);
    M2C_FIELD(cmdVtx, s32 *, 0) = 0x04000C2F;
    M2C_FIELD(cmdVtx, s32 *, 4) = vtxSegAddr;
    cmdTri = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (cmdTri + 8);
    M2C_FIELD(cmdTri, s32 *, 0) = 0xBF000000;
    M2C_FIELD(cmdTri, s32 *, 4) = 0x204;
}

