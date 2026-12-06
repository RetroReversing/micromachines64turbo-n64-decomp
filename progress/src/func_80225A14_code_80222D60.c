extern s32 getRacerSetupIndex(u16);
extern s32 setHudSlotEntry(s8, s32, s32, s16);
extern char selectCursor;
extern u8 D_800BBDFF;
extern s32 D_80228460;

void func_80225A14_code_80222D60(void) {
    s32 temp;

    temp = getRacerSetupIndex(*(u16 *)&selectCursor);
    if (temp < 8) {
        setHudSlotEntry((s8) temp, 6, 1, *(s16 *)&selectCursor);
        D_80228460 = 0x258;
        *(u8 *)((s8 *)&selectCursor + 0xE) = D_800BBDFF;
    }
}
