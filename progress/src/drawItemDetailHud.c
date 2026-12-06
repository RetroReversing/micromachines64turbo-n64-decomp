/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

typedef struct { u8 b[0xC]; } Item;
typedef struct { u8 pad[0x39A]; Item items[(0x510 - 0x39A) / 0xC]; u8 tail[0x510 - 0x39A - ((0x510 - 0x39A) / 0xC) * 0xC]; } Player;
typedef struct { u8 pad[0xA8]; Player players[8]; u8 pad2[0x2980 - 0xA8 - 0x510 * 8]; struct { u8 pad[0xA]; u8 idx; u8 rest[5]; } slots[4]; } Game;
M2C_UNK drawHudText(void *, M2C_UNK *, M2C_UNK);  /* extern */
void *func_80058C7C(s32, s32);                      /* extern */
void *getHudString();                  /* extern */
M2C_UNK sprintf(void *, M2C_UNK *, void *, void *, void *, void *, void *); /* extern */
extern Game *gameState;
extern s16 localPlayerSlot;
extern M2C_UNK D_800BBB74;
extern u8 itemHudState[];
extern M2C_UNK itemTitleFormat;
extern M2C_UNK itemDetailFormat;

void drawItemDetailHud(s32 arg0) {

    M2C_UNK *var_a1;
    void *temp_s0;
    void *temp_s1;
    void *temp_s2;
    void *temp_s3;
    Item *temp_s4;
    void *var_a0;

    temp_s4 = &gameState->players[gameState->slots[localPlayerSlot].idx].items[arg0];
    if (M2C_FIELD(itemHudState, u8 *, 0) != 0) {
        M2C_FIELD(itemHudState, s8 *, -0x592) = 0;
        drawHudText(func_80058C7C(arg0, arg0), itemHudState - 0x5B1, 0);
        temp_s3 = getHudString(0x56);
        temp_s2 = getHudString(0xC9);
        temp_s1 = getHudString(0xCA);
        temp_s0 = getHudString(0xCB);
        sprintf(itemHudState - 0x451, &itemTitleFormat, temp_s3, temp_s2, temp_s1, temp_s0, getHudString(0xCC));
        drawHudText(itemHudState - 0x451, itemHudState - 0x591, 0);
        sprintf(itemHudState - 0x451, &itemDetailFormat, (void *) M2C_FIELD(temp_s4, u8 *, 0), (void *) M2C_FIELD(temp_s4, u8 *, 2), (void *) M2C_FIELD(temp_s4, u8 *, 1), (void *) M2C_FIELD(temp_s4, u8 *, 3), (void *) M2C_FIELD(temp_s4, u8 *, 5));
        var_a0 = itemHudState - 0x451;
        var_a1 = itemHudState - 0x571;
      drawHudText(var_a0, var_a1, 0);
    } else {
        var_a0 = getHudString(0xCD, arg0);
        var_a1 = &D_800BBB74;
      drawHudText(var_a0, var_a1, 0);
    }
}

