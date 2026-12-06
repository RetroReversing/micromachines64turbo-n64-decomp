extern s32 func_8022517C_code_80222D60(u16);
extern s32 func_802257E4_code_80222D60(s8, s32, s32, s16);
extern char selectCursor;
extern u8 D_800BBDFF;
extern s32 D_80228460;

void func_80225A14_code_80222D60(void) {
    s32 temp;

    temp = func_8022517C_code_80222D60(*(u16 *)&selectCursor);
    if (temp < 8) {
        func_802257E4_code_80222D60((s8) temp, 6, 1, *(s16 *)&selectCursor);
        D_80228460 = 0x258;
        *(u8 *)((s8 *)&selectCursor + 0xE) = D_800BBDFF;
    }
}
