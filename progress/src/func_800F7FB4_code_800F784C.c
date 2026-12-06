s32 lookupRaceTable();
s32 getSlotTier();
s32 func_800F64E0_code_800F4F08();
extern void *gameState;
extern u8 D_8010837C[];

s32 func_800F7FB4_code_800F784C(void)
{
    s32 temp_s0;
    void *temp_s1;

    temp_s1 = (*(u8 *)((s8 *)gameState + 0x2953) * 0x510) + 0xA8 + gameState;
    temp_s0 = *(u8 *)((s8 *)gameState + 0x2951);
    temp_s0 = temp_s0 < lookupRaceTable(*(u8 *)((s8 *)gameState + 0x2950)) - 1;
    if (temp_s0 != 0) {
        return 0;
    }
    temp_s0 = 0;
    while (temp_s0 < lookupRaceTable(*(u8 *)((s8 *)gameState + 0x2950))) {
        if (getSlotTier(temp_s1, *(u8 *)((s8 *)gameState + 0x2950), temp_s0) >= 2) {
            return 0;
        }
        temp_s0++;
    }
    func_800F64E0_code_800F4F08(temp_s1, *(D_8010837C + *(u8 *)((s8 *)gameState + 0x2950)));
    return 1;
}
