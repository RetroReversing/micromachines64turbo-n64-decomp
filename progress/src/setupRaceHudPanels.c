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

M2C_UNK initHudPanel(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_800F8E94_code_800F784C();              /* extern */
M2C_UNK func_800FE328_code_800F784C();              /* extern */
M2C_UNK func_800FE45C_code_800F784C();              /* extern */
M2C_UNK func_800FE524_code_800F784C();              /* extern */
M2C_UNK func_802248D4_code_80222D60(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
extern void *gameState;
extern s32 raceHudBase;

/* Sets up the race HUD panels for the current game mode: runs the mode-specific setup, then places the fixed HUD panels. */
void setupRaceHudPanels(void) {
    u8 gameMode;

    gameMode = ((u8 *)gameState)[0x70];
    switch (gameMode - 1) {
    case 0:
        func_800FE45C_code_800F784C();
        break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        break;
    case 1:
    case 2:
    case 3:
    case 10:
        if (((u8 *)gameState)[0x71] == 0) {
            func_800FE524_code_800F784C();
        } else {
        default:
            func_800FE328_code_800F784C();
        }
        break;
    }
    func_802248D4_code_80222D60(raceHudBase + 0xDC, raceHudBase + 0xA4, 3, 0, 0, 0xAA, 0x40, 0x58, 0x30, 0x18);
    func_802248D4_code_80222D60(raceHudBase + 0x114, raceHudBase + 0xA4, 3, 0, 0, 0xAA, 0x78, 0x58, 0x30, 0x18);
    initHudPanel(raceHudBase + 0x18C, 1, 1, 1, -0x80, 0x54, 0x80, 0x10);
    initHudPanel(raceHudBase + 0x1AC, 3, 2, 0, -0xA0, -0x46, 0x130, 0xC);
    initHudPanel(raceHudBase + 0x1EC, 3, 1, 1, -0x80, 0x42, 0x80, 0xC);
    initHudPanel(raceHudBase + 0x1CC, 1, 1, 1, 0x10, -0x40, 0x80, 0x80);
    if (((u8 *)gameState)[0x70] != 7) {
        func_800F8E94_code_800F784C();
    }
}
