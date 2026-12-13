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

s32 emitPolyListDl();
s32 emitSpritePolyListDl();
s32 emitRotatedPolyListDl();
s32 loadTexturePiece();
extern char D_80097370[];
extern u16 D_800BD0B0[];
extern u16 D_800BD0B2;
extern u16 D_800BD0B8;
extern void *gfxCursor;

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
/* Emits the poly display-list prologue, loads a texture tile for each active poly style, then emits the plain, sprite and rotated poly lists when they have work. */ void emitPolyDrawLists(s16 cullMax, s16 cullMin) {
    s32 noTextureLoaded;
    u16 texSlot;
    void *cmd0;
    void *cmd1;
    void *cmd2;
    void *cmd3;
    void *cmd4;
    void *cmd5;
    void *cmd6;
    void *cmd7;
    void *slotDef;

    noTextureLoaded = 1;
    cmd0 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(cmd0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmd0, s32 *, 4) = 0;
    cmd1 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(cmd1, s32 *, 0) = 0xFCFF99FF;
    M2C_FIELD(cmd1, s32 *, 4) = 0xFF327F3F;
    cmd2 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(cmd2, s32 *, 0) = 0xB900031D;
    M2C_FIELD(cmd2, s32 *, 4) = 0x504A50;
    cmd3 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(cmd3, s32 *, 0) = 0xBA001301;
    M2C_FIELD(cmd3, s32 *, 4) = 0x80000;
    cmd4 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(cmd4, s32 *, 0) = 0xBA000C02;
    M2C_FIELD(cmd4, s32 *, 4) = 0x2000;
    cmd5 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(cmd5, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(cmd5, s32 *, 4) = 0;
    cmd6 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(cmd6, s32 *, 0) = 0xB6000000;
    M2C_FIELD(cmd6, s32 *, 4) = -1;
    cmd7 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(cmd7, s32 *, 0) = 0xB7000000;
    M2C_FIELD(cmd7, s32 *, 4) = 0x205;
    for (texSlot = 0; texSlot < 8; texSlot++) {
        if (((texSlot != 1) & (texSlot != 4)) && (D_800BD0B0[texSlot] != 0)) {
            slotDef = (texSlot * 0x10) + D_80097370;
            loadTexturePiece(M2C_FIELD(slotDef, s32 *, 0), (texSlot << 6) & 0xFFFF, texSlot & 0xFF, M2C_FIELD(slotDef, u8 *, 0xB), (s32) M2C_FIELD(slotDef, u8 *, 0xC));
            noTextureLoaded = 0;
        }
    }
    if (!(noTextureLoaded & 0xFF)) {
        emitPolyListDl(cullMax, cullMin);
    }
    if (D_800BD0B2 != 0) {
        emitSpritePolyListDl(cullMax, cullMin);
    }
    if (D_800BD0B8 != 0) {
        emitRotatedPolyListDl(cullMax, cullMin);
    }
}
