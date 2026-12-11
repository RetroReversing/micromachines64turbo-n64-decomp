extern u8 D_80117479[][0x24];
/* Wraps frame into the 0..71 range and stores it in the first byte of the given slot record; slot -1 is ignored. */ void setWrappedSlotFrame(s16 slot, s8 frame) {
    if (slot != -1) {
        if (frame < 0) {
            frame += 0x48;
        } else if (frame >= 0x48) {
            frame -= 0x48;
        }
        D_80117479[slot][0] = frame;
    }
}
