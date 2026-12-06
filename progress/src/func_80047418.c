s32 fixedSin12(s32);
extern u8 cheatToggle2;
extern s32 D_80094434;
extern s16 D_80094436;
extern s16 D_80094438;
extern s32 D_80094444;
extern s8 cameraAssistEnabled;
extern s32 D_800B2FD8;
extern s32 cameraAssistLevel;
extern s32 D_800B2FEC;
extern s32 D_800B2FF0;

void func_80047418(void) {
    s32 temp_lo;
    s32 temp_v0;
    s32 var_v0_2;

    if (cheatToggle2 != 0) {
        D_80094444 = fixedSin12(cameraAssistLevel << 5) - 0x7D00;
    } else {
        s32 *q = &D_80094444;
        s32 t = *q + D_800B2FD8;
        *q = t;
        if (t > 0) {
            *q = -t;
            D_800B2FD8 = -D_800B2FD8 / 2;
            if (D_800B2FD8 >= -0xFF) {
                (*(s16 *)((s8 *)&D_80094434 + 0)) = 0;
                (*(s16 *)((s8 *)&D_80094434 + 2)) = 0;
                (*(s16 *)((s8 *)&D_80094434 + 4)) = 0;
                cameraAssistEnabled = 0;
                return;
            }
        }
    }
    (*(s16 *)((s8 *)&D_80094434 + 0)) = (s16) ((D_80094444 * D_800B2FEC) / 0x100000);
    D_80094436 = (s16) ((D_80094444 * D_800B2FF0) / 0x100000);
    D_80094438 = (s16) ((s32) D_80094444 / 256);
    D_800B2FD8 += 0xC8;
    cameraAssistLevel += 1;
}
