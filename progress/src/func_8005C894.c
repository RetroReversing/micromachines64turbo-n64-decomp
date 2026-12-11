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

s32 func_8005BCB0();
s32 func_8005C128();
s32 func_8005C488();
s32 loadTexturePiece();
extern char D_80097370[];
extern u16 D_800BD0B0[];
extern u16 D_800BD0B2;
extern u16 D_800BD0B8;
extern void *gfxCursor;

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
void func_8005C894(s16 arg0, s16 arg1) {
    s32 var_a2;
    u16 var_s0;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    var_a2 = 1;
    temp_v1 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xFCFF99FF;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0xFF327F3F;
    temp_v1_3 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x504A50;
    temp_v1_4 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBA001301;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0x80000;
    temp_v1_5 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBA000C02;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0x2000;
    temp_v1_6 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
    temp_v1_7 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_v1_7, s32 *, 4) = -1;
    temp_v1_8 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1_8, s32 *, 4) = 0x205;
    for (var_s0 = 0; var_s0 < 8; var_s0++) {
        if (((var_s0 != 1) & (var_s0 != 4)) && (D_800BD0B0[var_s0] != 0)) {
            temp_v1_9 = (var_s0 * 0x10) + D_80097370;
            loadTexturePiece(M2C_FIELD(temp_v1_9, s32 *, 0), (var_s0 << 6) & 0xFFFF, var_s0 & 0xFF, M2C_FIELD(temp_v1_9, u8 *, 0xB), (s32) M2C_FIELD(temp_v1_9, u8 *, 0xC));
            var_a2 = 0;
        }
    }
    if (!(var_a2 & 0xFF)) {
        func_8005BCB0(arg0, arg1);
    }
    if (D_800BD0B2 != 0) {
        func_8005C128(arg0, arg1);
    }
    if (D_800BD0B8 != 0) {
        func_8005C488(arg0, arg1);
    }
}
