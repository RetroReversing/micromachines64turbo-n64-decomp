/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 updatePlayerSelectState();                  /* extern */

/* Runs one frame of the player-select menu and returns its status byte; the menu state machine is in updatePlayerSelectState. */ s32 updatePlayerSelectMenuFrame(void) {
    return updatePlayerSelectState() & 0xFF;
}
