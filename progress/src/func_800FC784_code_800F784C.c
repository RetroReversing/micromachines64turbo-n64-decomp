#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 isMenuAnimRunning(u8);
s16 getHudSlotValue(u8);
M2C_UNK startMenuAnim();
M2C_UNK setHudElementPos(void *, s16, s16);
M2C_UNK drawHudText(void *, void *, M2C_UNK);
void *getHudString(M2C_UNK);
M2C_UNK func_800F54FC_code_800F4F08(M2C_UNK, s16, M2C_UNK);
M2C_UNK func_800F5A64_code_800F4F08(M2C_UNK *);
M2C_UNK func_800F784C_code_800F784C(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_800F844C_code_800F784C(M2C_UNK);
M2C_UNK func_800F87FC_code_800F784C(s32, s32);
M2C_UNK sprintf(void *, M2C_UNK *, u8);
extern void *gameState;
extern M2C_UNK D_800CE548;
extern void *raceHudBase;

void func_800FC784_code_800F784C(s32 arg0, s32 arg1, s16 arg2) {
    M2C_UNK sp20;
    M2C_UNK var_a0_3;
    s16 temp_s0;
    s16 var_a1_2;
    s16 var_a1_3;
    s16 var_a1_4;
    s16 var_a2;
    s32 temp_s2;
    void *var_a0;
    void *var_a0_2;

    temp_s2 = -(M2C_FIELD(raceHudBase, u8 *, 0xFF5) != 8) & arg1;
    do
    {
      temp_s0 = getHudSlotValue(M2C_FIELD(raceHudBase, u8 *, 0x54C));
    }
    while (0);
    func_800F5A64_code_800F4F08(&sp20);
    if ((u16) M2C_FIELD(raceHudBase, u16 *, 0xFF0) < 0x2DU) {
        M2C_FIELD(raceHudBase, u16 *, 0xFF0) = (u16) (M2C_FIELD(raceHudBase, u16 *, 0xFF0) + 1);
        if (M2C_FIELD(raceHudBase, u16 *, 0xFF0) == 0x1E) {
            startMenuAnim(raceHudBase + 0x54C, 2, 0xF, 0, 0, 0x140, 1);
        }
    } else if (M2C_FIELD(raceHudBase, u16 *, 0xFF0) == 0x2D) {
        M2C_FIELD(raceHudBase, u16 *, 0xFF0) = (u16) (M2C_FIELD(raceHudBase, u16 *, 0xFF0) + 1);
        M2C_FIELD(gameState, u8 *, 0x2952) = (u8) (M2C_FIELD(gameState, u8 *, 0x2952) - 1);
        startMenuAnim(raceHudBase + 0x54C, 2, 0xF, 0, 0x140, 0, 1);
    } else {
        if ((u16) M2C_FIELD(raceHudBase, u16 *, 0xFF0) < 0x3CU) {
            M2C_FIELD(raceHudBase, u16 *, 0xFF0) = (u16) (M2C_FIELD(raceHudBase, u16 *, 0xFF0) + 1);
        }
    }
    func_800F87FC_code_800F784C(arg0, (temp_s2 << 0x10) >> 0x10);
    if (isMenuAnimRunning(M2C_FIELD(raceHudBase, u8 *, 0xFCE)) & 0xFF) {
        var_a0 = raceHudBase + 0x16C;
        var_a1_2 = arg2;
        var_a2 = 0;
        setHudElementPos(var_a0, var_a1_2, var_a2);
    } else {
        var_a0 = raceHudBase + 0x16C;
        var_a1_2 = 0;
        var_a2 = temp_s0;
        setHudElementPos(var_a0, var_a1_2, var_a2);
    }
    if ((u32) (M2C_FIELD(raceHudBase, u16 *, 0xFF0) - 0x1E) < 0x10U) {
        var_a0_2 = raceHudBase + 0x14C;
        if (M2C_FIELD(gameState, u8 *, 0x2952) == 1) {
            var_a1_3 = 0;
            setHudElementPos(var_a0_2, var_a1_3, temp_s0);
        } else {
            var_a1_3 = arg2;
            setHudElementPos(var_a0_2, var_a1_3, 0);
        }
    } else {
        var_a0_2 = raceHudBase + 0x14C;
        var_a1_3 = arg2;
        setHudElementPos(var_a0_2, var_a1_3, 0);
    }
    if ((((u16) M2C_FIELD(raceHudBase, u16 *, 0xFF0) >= 0x2DU) && (var_a1_4 = temp_s0 + 0x88, (M2C_FIELD(gameState, u8 *, 0x2952) == 0))) || (((u16) M2C_FIELD(raceHudBase, u16 *, 0xFF0) >= 0x3CU) && (var_a1_4 = arg2 + 0xA0, (M2C_FIELD(gameState, u8 *, 0x2952) == 0)))) {
        func_800F54FC_code_800F4F08(0x10, var_a1_4, 0x78);
    } else {
        sprintf(raceHudBase + 6, &D_800CE548, M2C_FIELD(gameState, u8 *, 0x2952));
        drawHudText(getHudString(0x3A), raceHudBase + 0x14C, 0);
        drawHudText(raceHudBase + 6, raceHudBase + 0x16C, 0);
    }
    drawHudText(getHudString(0x3B), raceHudBase + 0x1AC, 0);
    if (func_800F844C_code_800F784C(0) & 0xFF) {
        var_a0_3 = 0xC;
        if (M2C_FIELD(gameState, u8 *, 0x2952) == 0) {
            var_a0_3 = 0xB;
        }
        func_800F784C_code_800F784C(var_a0_3, 1, 1);
        startMenuAnim(raceHudBase + 0x54C, 3, 0xF, 0, 0, 0x140, 1);
    }
}
