extern u32 gRawPadButtons[];

/* Returns the first of the eight raw pad slots whose button word shares a bit with buttonMask, or -1 if none does. */ s32 findRawPadSlotWithButtons(u16 buttonMask)
{
    s32 slot;
    u32 *rawButtons;
    s32 maskBits;

    slot = 0;
    rawButtons = gRawPadButtons;
    maskBits = buttonMask;
    do {
        if ((maskBits & rawButtons[slot]) != 0) {
            return slot;
        }
        slot++;
    } while (slot < 8);
    return -1;
}
