s32 func_8002B4BC();
void func_8002B4CC();
void func_80031B14();
s32 func_80068454();
s32 func_800684A0();
void func_800EA7A0();
extern char D_80100598[];
extern s32 D_801005A0;
extern s16 D_801005A4;
extern s8 D_8011EB68;
extern s8 D_8011EB6E;
extern u8 D_8011EB7C;
extern u16 D_8011EB7E;
extern u8 D_8011EB80;
extern s16 D_8011EB82;
extern u8 D_8011EB84;
extern s8 D_8011EB85;
extern u16 D_8011EB86;
extern u8 D_80122525;

/* Handle vehicle-selection input and advance its menu transition states. */ void updateVehicleSelectState(void) {
    s32 buttonState;
    s32 controllerInput;
    s32 pressedButtons;
    s32 buttonStateCopy;
    u8 animationStep;
    u8 vehicleSelection;

    switch (D_8011EB7C) {
    case 0:
        func_8002B4CC(1, 0x3F800000, 0, 0, 0U, 8U);
        D_8011EB6E = 1;
        D_8011EB7C = 1;
        return;
    case 1:
        if ((func_8002B4BC() & 0xFF) == 1) {
            D_8011EB7C = 2;
            return;
        }
        return;
    case 2:
        buttonState = func_80068454();
        controllerInput = func_800684A0();
        buttonStateCopy = controllerInput;
        pressedButtons = D_801005A0 ^ controllerInput;
        D_801005A0 = buttonStateCopy;
        buttonStateCopy = pressedButtons & controllerInput;
        if ((buttonState & 4) || (buttonStateCopy & 0x200)) {
            if (D_80122525 != 0) {
                D_8011EB7E = 0xB;
                D_8011EB85 = 1;
                vehicleSelection = D_80122525 - 1;
                D_80122525 = vehicleSelection;
                D_8011EB7C = 3;
                func_80031B14(0);
            }
            D_801005A4 = 0;
        } else if ((buttonState & 8) || (buttonStateCopy & 0x100)) {
            if ((u8) D_80122525 < 4U) {
                D_8011EB7E = 0xB;
                D_8011EB85 = -1;
                vehicleSelection = D_80122525 + 1;
                D_80122525 = vehicleSelection;
                D_8011EB7C = 3;
                func_80031B14(0);
            }
            D_801005A4 = 0;
        } else if ((buttonStateCopy & 0x9000) || (D_801005A4 >= 0x26C)) {
            D_8011EB7E = 0xF;
            D_8011EB7C = 4;
            D_801005A4 = 0;
            func_80031B14(6);
        }
        D_801005A4 = (u16) D_801005A4 + 1;
        return;
    case 3:
        if (D_8011EB7E == 0) {
            D_8011EB7C = 2;
            return;
        }
        D_8011EB7E -= 1;
        D_8011EB86 += D_8011EB85 * 5;
        return;
    case 4:
        if (D_8011EB7E == 0) {
            D_8011EB7C = 5;
            D_8011EB7E = 0xF;
            return;
        }
        D_8011EB7E -= 1;
        return;
    case 5:
        if (D_8011EB7E == 0) {
            D_8011EB7C = 6;
            return;
        }
        D_8011EB7E -= 1;
        return;
    case 6:
        if (D_8011EB82 >= 0xF1) {
            D_8011EB7C = 7;
            func_8002B4CC(0, 0x3F800000, 0, 0, 0U, 8U);
            D_80122525 = *(D_80100598 + D_80122525);
            func_800EA7A0((s16) D_80122525);
            return;
        }
        D_8011EB82 = (s8) D_8011EB80 + (u16) D_8011EB82;
        animationStep = D_8011EB80 + 2;
        D_8011EB80 = animationStep;
        if ((s8) animationStep >= 0x15) {
            D_8011EB80 = 0x14;
        }
        D_8011EB84 += 1;
        if ((u8) D_8011EB84 >= 0x10U) {
            D_8011EB84 = 0;
            return;
        }
        return;
    case 7:
        if ((func_8002B4BC() & 0xFF) == 1) {
            D_8011EB68 = 6;
        }
        return;
    }
}
