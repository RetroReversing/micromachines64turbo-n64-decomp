typedef struct { u8 f0; u8 pad[35]; } Slot_80096574;
extern Slot_80096574 hudSlotRecords[];

/* Sets the state byte of each of the 32 HUD slots to 5. */ void resetHudSlotStates(void) {
    s32 i;
    i = 0;
    do {
        hudSlotRecords[i].f0 = 5;
        i += 1;
    } while (i < 0x20);
}
