/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
extern char D_800BD145[];

/* Marks a sound slot as active by setting the flag byte at the start of its 0x2C-byte record. */ void activateSoundSlot(s8 slotIndex) {
    *(D_800BD145 + (slotIndex * 0x2C)) = 1;
}
