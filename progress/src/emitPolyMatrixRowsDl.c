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

void emitPolyMatrixRowsDl(s32 arg0) {
    u16 sp10[3];
    s16 sp18[3];
    s32 sp20[3];
    s16 temp_s3;
    s32 var_v0;
    s32 shifted;
    s32 entry;
    s32 scratch;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    u16 temp_v0_3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s3_2;
    void *temp_v1;

    temp_s3 = polySlotStarts[arg0 & 0xFF].item;
    temp_s3_2 = (void *) (temp_s3 * (s32) sizeof(polyVertRows[0]) + (s32) polyVertRows);
    temp_v0 = polyRows[temp_s3].item;
    var_v0 = (s32)((u32)temp_v0 << 16);
    shifted = var_v0;
    var_v0 >>= 16;
    entry = -2;
    if (var_v0 != entry) {
        do {
            var_v0 = shifted >> 16;
            temp_s2 = var_v0 * 0x24;
            temp_a0 = &polyVertRows[var_v0];
            temp_s0 = M2C_FIELD(renderState, M2C_UNK **, 0x11308);
            M2C_FIELD(renderState, M2C_UNK **, 0x11308) = (void *) (temp_s0 + 0x40);
            sp18[0] = M2C_FIELD(temp_a0, u8 *, 0xC) << 8;
            sp18[1] = M2C_FIELD(temp_a0, u8 *, 0xD) << 8;
            sp18[2] = M2C_FIELD(temp_a0, u8 *, 0xE) << 8;
            sp20[0] = M2C_FIELD(temp_a0, s16 *, 0) << 0x10;
            sp20[1] = M2C_FIELD(temp_a0, s16 *, 2) << 0x10;
            sp20[2] = M2C_FIELD(temp_a0, s16 *, 4) << 0x10;
            temp_v0_3 = D_80096F18[D_80096EE9[M2C_FIELD(temp_s3_2, u8 *, 0x15)].item].item;
            sp10[2] = temp_v0_3;
            sp10[1] = temp_v0_3;
            sp10[0] = temp_v0_3;
            buildTransformMatrix(sp20, sp18, sp10, temp_s0);
            temp_s1 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_s1 + 8);
            M2C_FIELD(temp_s1, s32 *, 0) = 0x01040040;
            temp_s0_2 = osVirtualToPhysical((s32) temp_s0);
            M2C_FIELD(temp_s1, s32 *, 4) = (s32) ((temp_s0_2 - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000);
            temp_a0_2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_a0_2 + 8);
            M2C_FIELD(temp_a0_2, s32 *, 0) = 0x06000000;
            M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) D_80096F14[D_80096EE9[M2C_FIELD(temp_s3_2, u8 *, 0x15)].item].item;
            temp_v1 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1 + 8);
            M2C_FIELD(temp_v1, s32 *, 0) = 0xBD000000;
            M2C_FIELD(temp_v1, s32 *, 4) = 0;
            temp_v0_2 = polyRows[var_v0].item;
            shifted = (s32)((u32)temp_v0_2 << 16);
            entry = shifted >> 16;
            var_v0 = -2;
        } while (entry != var_v0);
    }
}
