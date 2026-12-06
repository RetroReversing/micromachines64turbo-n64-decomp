void *getPadInput();

/* ORs the button state of every racer input whose slot in slotOwners is still unassigned (-1). */ s32 getFreePadButtons(s8 *slotOwners) {
    s32 i;
    s32 buttons;
    u8 *q;

    buttons = 0;
    q = getPadInput();
    i = 0;
    do {
        if (slotOwners[i] == -1) {
            buttons |= *((u16 *) ((char *) q + 0xA));
        }
        q += 0x18;
        i += 1;
    } while (i < 4);
    return buttons;
}
