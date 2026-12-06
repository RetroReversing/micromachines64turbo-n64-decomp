s32 setOwnedSlotOffset(s32, f32);
extern f64 D_80025E18;
extern f32 D_80025E20;
extern u8 slotFadeEnabled[];
extern char slotFadeObjectIds[];
extern char D_800AD360[];
extern char D_800AD3C0[];

s32 func_80030AC0(s16 arg0, s32 arg1) {
    f32 temp_fs0;
    f32 temp;
    s32 temp2;
    s32 byte = arg1;
    if (arg0 != -1) byte = slotFadeEnabled[arg0];
    if (byte != 0) {
        temp2 = arg1 - ((*((s16 *) (D_800AD3C0 + (arg0 * 2)))) << 7);
        temp = (f32) (((f64) ((f32) ((s16) temp2))) / D_80025E18);
        temp_fs0 = temp;
        temp2 = arg0 * 4;
        setOwnedSlotOffset(*((s32 *) (slotFadeObjectIds + temp2)), temp_fs0 + D_80025E20);
        *(f32 *) (D_800AD360 + temp2) = temp_fs0;
    }
}
