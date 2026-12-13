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

void buildTransformMatrix(void *, void *, void *, void *); /* matched callee */
s32 osVirtualToPhysical(s32); /* matched callee */
typedef struct { u8 item; u8 rest[5]; } PolyStyle;
extern PolyStyle D_80096EE9[];
typedef struct { u32 item; u8 rest[4]; } PolyDl;
extern PolyDl D_80096F14[];
typedef struct { u16 item; u8 rest[6]; } PolyScale;
extern PolyScale D_80096F18[];
extern M2C_UNK gfxCursor;
typedef struct { u16 item; u8 rest[34]; } PolyLink;
extern PolyLink polyRows[];
typedef struct { s16 item; u8 rest[6]; } PolyGroupStart;
extern PolyGroupStart polySlotStarts[];
typedef struct { u8 item; u8 rest[35]; } PolyVertRow;
extern PolyVertRow polyVertRows[];
extern void *renderState;

/* For each vertex row of one polygon slot, builds a transform matrix from its position, colour and scale, then emits the matrix load and draw commands into the render display list. */ void emitPolyMatrixRowsDl(s32 slotIndex) {
    u16 scaleVec[3];
    s16 colorVec[3];
    s32 posVec[3];
    s16 slotStart;
    s32 rowIndex;
    s32 rowWord;
    s32 entry;
    s32 scratch;
    s32 physAddr;
    s32 rowOffset;
    s32 headWord;
    s32 nextWord;
    u16 scaleVal;
    void *row;
    void *dlCmd2;
    void *matrix;
    void *dlCmd;
    void *slotDef;
    void *dlCmd3;

    slotStart = polySlotStarts[slotIndex & 0xFF].item;
    slotDef = (void *) (slotStart * (s32) sizeof(polyVertRows[0]) + (s32) polyVertRows);
    headWord = polyRows[slotStart].item;
    rowIndex = (s32)((u32)headWord << 16);
    rowWord = rowIndex;
    rowIndex >>= 16;
    entry = -2;
    if (rowIndex != entry) {
        do {
            rowIndex = rowWord >> 16;
            rowOffset = rowIndex * 0x24;
            row = &polyVertRows[rowIndex];
            matrix = M2C_FIELD(renderState, M2C_UNK **, 0x11308);
            M2C_FIELD(renderState, M2C_UNK **, 0x11308) = (void *) (matrix + 0x40);
            colorVec[0] = M2C_FIELD(row, u8 *, 0xC) << 8;
            colorVec[1] = M2C_FIELD(row, u8 *, 0xD) << 8;
            colorVec[2] = M2C_FIELD(row, u8 *, 0xE) << 8;
            posVec[0] = M2C_FIELD(row, s16 *, 0) << 0x10;
            posVec[1] = M2C_FIELD(row, s16 *, 2) << 0x10;
            posVec[2] = M2C_FIELD(row, s16 *, 4) << 0x10;
            scaleVal = D_80096F18[D_80096EE9[M2C_FIELD(slotDef, u8 *, 0x15)].item].item;
            scaleVec[2] = scaleVal;
            scaleVec[1] = scaleVal;
            scaleVec[0] = scaleVal;
            buildTransformMatrix(posVec, colorVec, scaleVec, matrix);
            dlCmd = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (dlCmd + 8);
            M2C_FIELD(dlCmd, s32 *, 0) = 0x01040040;
            physAddr = osVirtualToPhysical((s32) matrix);
            M2C_FIELD(dlCmd, s32 *, 4) = (s32) ((physAddr - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000);
            dlCmd2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (dlCmd2 + 8);
            M2C_FIELD(dlCmd2, s32 *, 0) = 0x06000000;
            M2C_FIELD(dlCmd2, s32 *, 4) = (s32) D_80096F14[D_80096EE9[M2C_FIELD(slotDef, u8 *, 0x15)].item].item;
            dlCmd3 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (dlCmd3 + 8);
            M2C_FIELD(dlCmd3, s32 *, 0) = 0xBD000000;
            M2C_FIELD(dlCmd3, s32 *, 4) = 0;
            nextWord = polyRows[rowIndex].item;
            rowWord = (s32)((u32)nextWord << 16);
            entry = rowWord >> 16;
            rowIndex = -2;
        } while (entry != rowIndex);
    }
}
