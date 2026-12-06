void *getPadInput();

/* ORs the button state of every racer input whose slot in slotOwners is still unassigned (-1). */ /* ORs the button state of every racer input whose slot in slotOwners is still unassigned (-1). */ s32 getFreePadButtons(s8 *slotOwners) {
    s32 slot;
    s32 buttons;
    u8 *racerInput;

    buttons = 0;
    racerInput = getPadInput();
    slot = 0;
    do {
        if (slotOwners[slot] == -1) {
            buttons |= *((u16 *) ((char *) racerInput + 0xA));
        }
        racerInput += 0x18;
        slot += 1;
    } while (slot < 4);
    return buttons;
}
