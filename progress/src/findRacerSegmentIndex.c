extern u16 D_800B3022;

s32 findRacerSegmentIndex(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if ((s32) D_800B3022 < arg0) {
        do {
            var_v1 += 1;
        } while ((s32) *(u16 *)((u8 *)&D_800B3022 + ((var_v1 & 0xFFFF) << 2)) < arg0);
    }
    return var_v1 & 0xFFFF;
}
