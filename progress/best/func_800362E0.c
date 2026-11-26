/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
int func_800362E0(s32 arg0) {
    int sp0;

    do { sp0 = (arg0 & 0xFF);
    if ((sp0 >= 0x30U) && (((arg0 & 0xFF)) < 0x3AU)) {
        return (sp0 + 0xE0) & 0xFF;
    } } while (0);
    do { if ((sp0 >= 0x41U)) {
        if ((sp0 < 0x5BU)) {
            return (sp0 + 0xD9) & 0xFF;
        }
    } } while (0);
    switch (sp0) {
    case 0x20:
        return 0xFU;
    case 0x21:
        return 0x34U;
    case 0x22:
        return 0x35U;
    case 0x7E:
        return 0x36U;
    case 0x27:
        return 0x37U;
    case 0x2A:
        return 0x38U;
    case 0x2B:
        return 0x39U;
    case 0x2C:
        return 0x3AU;
    case 0x2D:
        return 0x3BU;
    case 0x2E:
        return 0x3CU;
    case 0x2F:
        return 0x3DU;
    case 0x3A:
        return 0x3EU;
    case 0x3D:
        return 0x3FU;
    case 0x3F:
        return 0x40U;
    case 0x40:
        return 0x41U;
    default:
        return sp0;
    }
}
