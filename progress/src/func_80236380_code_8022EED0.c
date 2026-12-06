extern char D_802477F4[];
extern char D_80257B0C[];
extern char aiPathPtr[];
extern char aiPathIndex[];
extern char aiFramePtr[];
extern char aiTimer[];
extern char aiMode[];
extern char D_80257CD0[];
extern char D_80257E10[];
extern u8 cachedRacerCount;
s32 func_80235918_code_8022EED0();
s32 func_802361A8_code_8022EED0();

void func_80236380_code_8022EED0(s32 arg0, s32 arg1) {
    s16 i;
    s16 next;
    s32 off;
s32 __repair_phase_off;
    u8 idx;

    if (!(arg1 & 0xFF)) {
        i = 0;
        if (cachedRacerCount != 0) {
            do {
                func_80235918_code_8022EED0(arg0 & 0xFF, i & 0xFF);
                off = i * 60;
                *(u8 *)(aiPathIndex + off) = 0;
                *(s32 *)(aiFramePtr + off) = 0;
                *(u16 *)(aiTimer + off) = i * 10;
                *(u8 *)(aiMode + off) = 0;
                *(s32 *)(D_80257B0C + off) = (arg0 & 0xFF) * 8 + (s32)D_802477F4;
                *(s32 *)(aiPathPtr + off) = i * 40 + (s32)D_80257E10;
                next = i + 1;
                i = next;
            } while (next != cachedRacerCount);
        }
    } else {
        i = 0;
        if (cachedRacerCount != 0) {
            do {
                idx = i & 0xFF;
                func_80235918_code_8022EED0(arg0 & 0xFF, idx);
                func_802361A8_code_8022EED0(idx, arg0 & 0xFF);
                __repair_phase_off = i * 60;
                *(u8 *)(aiPathIndex + __repair_phase_off) = 0;
                *(s32 *)(aiFramePtr + __repair_phase_off) = 0;
                *(u16 *)(aiTimer + __repair_phase_off) = (cachedRacerCount - i) * 10;
                *(u8 *)(aiMode + __repair_phase_off) = 1;
                *(s32 *)(D_80257B0C + __repair_phase_off) = (arg0 & 0xFF) * 8 + (s32)D_802477F4;
                *(s32 *)(aiPathPtr + __repair_phase_off) = i * 40 + (s32)D_80257CD0;
                next = i + 1;
                i = next;
                idx = i & 0xFF;
            } while (next != cachedRacerCount);
        }
    }
}
