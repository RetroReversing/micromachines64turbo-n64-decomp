extern u8 D_800BD154[];
extern u8 D_800BD156[];
extern u8 D_800BD158[];
extern u8 D_800BD15A[];

/* Resets the 0x2C-byte record for the given slot: sets the active flag and the default values at offsets 2, 4 and 6. */ void resetSlotDefaults(s8 slot) {
    *(u8 *)(D_800BD154 + slot * 0x2C) = 1;
    *(s16 *)(D_800BD156 + slot * 0x2C) = 0x37;
    *(s16 *)(D_800BD158 + slot * 0x2C) = 0;
    *(s16 *)(D_800BD15A + slot * 0x2C) = 0x32;
}
