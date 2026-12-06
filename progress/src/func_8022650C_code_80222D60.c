s32 playSfx(s32);
s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32);
s32 getMenuConfirmFlag();
s32 startMenuTransition(s32, s32);
extern volatile unsigned int D_80096B14;
extern volatile s32 gameState;
extern u8 D_800BBE08[];

void func_8022650C_code_80222D60(s32 arg0)
{
    u32 payload;
    s32 mode;

    D_800BBE08[0] = D_800BBE08[1];
    D_800BBE08[1] = 1;
    D_800BBE08[2] = arg0;
    startMenuAnim(D_800BBE08 - 4, 3, 0xF, 0, 0, -0x15E, 1);
    startMenuAnim(D_800BBE08 - 3, 0, 1, 0, 0, 0, 0);
    if (getMenuConfirmFlag() & 0xFF)
    {
        startMenuTransition(6, 3);
        return;
    }
    if (arg0 == 3)
    {
        mode = D_80096B14; if (mode) { payload = gameState; payload = 6; mode = 3; } else { payload = 6; mode = 3; }
        startMenuTransition(payload,mode);
        payload = 10;
        playSfx(payload);
    }
}
