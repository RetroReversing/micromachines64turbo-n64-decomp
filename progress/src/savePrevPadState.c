extern u8 padCurButtons[];
extern u8 padCurStickX[];
extern u8 padCurStickY[];
extern u8 padPrevButtons[];
extern u8 padPrevStickX[];
extern u8 padPrevStickY[];
/* Copies each port's current pad sample (buttons and stick X/Y, 4 bytes per port) into the previous-sample table. */ void savePrevPadState(void) {
    u8 port;
    s32 offset;

    port = 0;
    do {
        offset = port << 2;
        padPrevStickY[offset] = padCurStickY[offset];
        *(u16 *)(padPrevButtons + offset) = *(u16 *)(padCurButtons + offset);
        padPrevStickX[offset] = padCurStickX[offset];
        port += 1;
    } while (port != 4);
}
