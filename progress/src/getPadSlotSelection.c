s32 checkPadState();                                /* extern */

/* Maps the controller state from checkPadState to the slot-selection code used by resolveSlotSelection. */ s32 getPadSlotSelection(void) {
    switch (checkPadState()) {
        case 0:
            return 2;
        case 1:
            return 0;
        case 2:
            return 1;
        case 8:
            return 5;
        default:
            return 3;
    }
}
