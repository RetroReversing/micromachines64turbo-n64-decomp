/* adapted from similar verified C in func_800F7E04_code_800F784C (matched), with its names changed by decompdecomp */
s32 func_800E89D0();
s32 func_800F64E0_code_800F4F08();
extern void *gameState;
extern u8 D_8010836C[];

s32 func_800F7E94_code_800F784C(void) {
    u8 temp_s0;
    void *temp_s1;

    temp_s1 = (*(u8 *)((s8 *)gameState + 0x2953) * 0x510) + 0xA8 + gameState;
    temp_s0 = *(u8 *)((s8 *)gameState + 0x2951);
    if (temp_s0 == (func_800E89D0(*(u8 *)((s8 *)gameState + 0x2950)) - 1)) {
        func_800F64E0_code_800F4F08(temp_s1, *(D_8010836C + *(u8 *)((s8 *)gameState + 0x2950)));
        return 1;
    }
    return 0;
}
