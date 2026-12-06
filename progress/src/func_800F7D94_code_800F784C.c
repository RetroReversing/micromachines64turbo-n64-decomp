s32 func_800F64E0_code_800F4F08();
extern void *gameState;
extern u8 D_8010835C[];

s32 func_800F7D94_code_800F784C(void) {
    void *temp_s1;

    temp_s1 = (*(u8 *)((s8 *)gameState + 0x2953) * 0x510) + 0xA8 + gameState;
    if (*(u8 *)((s8 *)gameState + 0x2989) != 0) goto L;
    func_800F64E0_code_800F4F08(temp_s1, *(D_8010835C + *(u8 *)((s8 *)gameState + 0x2950)));
    return 1;
L:
    return 0;
}
