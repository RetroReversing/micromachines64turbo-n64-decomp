extern s16 D_800C2F48;
extern char D_800C2F6A[];
extern char D_800C2F6C[];
extern s32 effectSpawnLimit;

void func_8006D630(void) {
    s32 var_v1;
    s32 neg_1;
    s32 temp;

    var_v1 = 0;
    neg_1 = -1;
    do {
        temp = ((var_v1 * 0x10) - var_v1) * 2;
        *(u16 *)(D_800C2F6A + temp) = neg_1;
        *(u16 *)(D_800C2F6C + temp) = var_v1;
        var_v1 += 1;
    } while (var_v1 < 0x96);
    effectSpawnLimit = 0x96;
    D_800C2F48 = 0;
}
