s32 playSfx(s32);
extern u8 slotEntryPresent[];
extern u8 slotEntryCount[];
extern s8 slotMenuIndex;
extern u8 slotMenuCursor;

void selectFreeSlotEntry(void) {
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v0_web;
    char temp_v0;
    s32 narrow;
    s8 var_a1;
    s8 var_v0_2;
    int temp;
    int temp2;

    var_a1 = 0;
    if (slotMenuCursor & 1) {
        for (;;) {
            temp = slotMenuCursor & 0xFE;
            var_v0_web = temp + var_a1;
            var_v0 = var_v0_web;
            if (var_v0_web < 0) {
                var_v0 = var_v0_web + 0xF;
            }
            temp_v0 = var_v0_web - ((var_v0 >>= 4) * 0x10);
            narrow = (s8)temp_v0;
            var_v0_web = (*(u8 *)((s8 *)&slotMenuIndex + 0)); temp_v1_2 = var_v0_web * 0x134;
            if (narrow < (s32) *(slotEntryCount + temp_v1_2)) {
                s32 var_v0_web_a1;
                var_v0_web_a1 = (narrow * 0xF); temp2 = var_v0_web_a1 + temp_v1_2;
                if (*(slotEntryPresent + temp2) == 0) {
                    playSfx(0);
                    (*(s8 *)((s8 *)&slotMenuIndex + 0xF5)) = 9;
                    do { do { (*(s8 *)((s8 *)&slotMenuIndex + 1)) = temp_v0; } while (0); } while (0);
                    return;
                }
                var_v0_2 = var_a1 + 2;
                goto block_8;
            }
            var_v0_2 = var_a1 + 2;
block_8:
            var_a1 = var_v0_2;
            if (var_v0_2 >= 0x10) {

            } else {
                continue;
            }
            break;
        }
    }
}
