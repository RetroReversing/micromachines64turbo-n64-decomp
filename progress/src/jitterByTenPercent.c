/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
u32 lcgRandomMod(u32); /* matched callee */
/* Returns value plus a random offset of up to a tenth of its size, in either direction. */ s16 jitterByTenPercent(s16 value) {
    s16 tenth;
    s16 offset;

    tenth = value / 10;
    offset = tenth;
    if (tenth > 0) {
        offset = lcgRandomMod(tenth * 2) - tenth;
    }
    return (s16) (value + offset);
}
