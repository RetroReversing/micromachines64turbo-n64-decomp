extern s32 func_8006077C(s32);
extern u8 altSoundMode;
extern s32 raceObjectCount;
extern s32 D_800B2CE8;
extern u8 D_800BD390;

s32 func_8003F46C(void *arg0) {
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a1;
    u16 raw;
    s16 temp;
    u16 rawcopy;
    s32 temp2;
    s32 temp3;
    s32 first;

    first = D_800BD390;
    raw = *(volatile u16 *)((s8 *)arg0 + 0x216);
    var_a1 = 0;
    temp = (s32)((u32)raw << 16) >> 16;
    rawcopy = raw;
    if (first != temp) {
        do {
            var_a1 += 1;
        } while ((&D_800BD390)[var_a1] != (s16) rawcopy);
    }
    temp_v1 = raceObjectCount - var_a1;
    temp_v0_2 = D_800B2CE8 + 1;
    D_800B2CE8 = temp_v0_2;
    if (temp_v1 != temp_v0_2) {
        var_a1 = temp_v1;
        if (temp_v1 < temp_v0_2) {
loop_5:
            (&D_800BD390)[raceObjectCount - var_a1] = (&D_800BD390)[(temp2 = raceObjectCount - 1) - var_a1];
            var_a1 += 1;
            if (var_a1 < D_800B2CE8) {
                goto loop_5;
            }
        } else {
            while (D_800B2CE8 < var_a1) {
                (&D_800BD390)[raceObjectCount - var_a1] = (&D_800BD390)[(temp3 = raceObjectCount + 1) - var_a1];
                var_a1 -= 1;
            }
        }
        (&D_800BD390)[raceObjectCount - D_800B2CE8] = *(u8 *)((s8 *)arg0 + 0x217);
    }
    if (altSoundMode == 0) {
        *(s8 *)((s8 *)arg0 + 0xF0) = 1;
        func_8006077C(1);
    }
    return D_800B2CE8;
}
