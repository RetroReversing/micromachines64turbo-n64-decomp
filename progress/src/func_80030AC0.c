s32 setOwnedSlotOffset(s32, f32);
extern f64 D_80025E18;
extern f32 D_80025E20;
extern u8 slotFadeEnabled[];
extern char slotFadeObjectIds[];
extern char D_800AD360[];
extern char D_800AD3C0[];

s32 func_80030AC0(s16 arg0, s32 arg1) {
    f32 temp_fs0;
    s32 temp2;
    s32 x;

    x = arg1;
    do {
        if (arg0 == -1) return;
        if (slotFadeEnabled[arg0] == 0) return;
    } while (0);
    if (arg1 > 0) temp_fs0 = 1;
    temp2 = x - ((*((s16 *) (D_800AD3C0 + (arg0 * 2)))) << 7);
    temp_fs0 = (f32) (((f64) ((f32) ((s16) temp2))) / D_80025E18);
    temp2 = arg0 * 4;
    setOwnedSlotOffset(*((s32 *) (slotFadeObjectIds + temp2)), temp_fs0 + D_80025E20);
    *(f32 *) (D_800AD360 + temp2) = temp_fs0;
}
