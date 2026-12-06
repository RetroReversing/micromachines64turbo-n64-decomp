extern char D_800BD428[];
typedef struct {
    char *ptr;
    u8 pad[24];
} Slot_800BD430;
extern Slot_800BD430 D_800BD430[];
extern char D_800BD444[];
extern s32 *D_800BD410;
extern s32 trackObjectList;

void initTrackObjectSlots(void) {
    s16 var_a0 = 0;

    do {
        D_800BD430[var_a0].ptr = D_800BD444 + var_a0 * 28;
        var_a0 += 1;
    } while (var_a0 < 45);
    D_800BD430[var_a0 - 1].ptr = NULL;
    D_800BD410 = (s32 *)D_800BD428;
    trackObjectList = 0;
}
