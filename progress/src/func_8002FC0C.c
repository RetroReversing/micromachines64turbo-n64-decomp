/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8003155C();
s32 func_80031594();
s32 func_80031D70();
s32 func_80087044();
extern s16 D_800936D8;
extern s8 slotFadeActive;
extern s8 slotFadeReverse;
extern char slotFadeEnabled[];
extern char slotFadeObjectIds[];
extern s32 slotFadeFrame;

void func_8002FC0C(void) {
    s32 var_v1;

    func_80031D70();
    var_v1 = 0;
    do {
        *(slotFadeEnabled + var_v1) = 0;
        *(s32 *)((var_v1 * 4) + slotFadeObjectIds) = 0;
        var_v1 += 1;
    } while (var_v1 < 0x18);
    D_800936D8 = 1;
    slotFadeFrame = 0;
    slotFadeActive = 0;
    slotFadeReverse = 0;
    func_80087044(1, 0x7FFF);
    func_8003155C(0);
    func_80031594();
}
