extern s32 raceHudPage;

s32 func_800473BC(s32 raw_arg) {
    s32 ret;
    s32 var_v0;
    __typeof__(raceHudPage) mode;
    s16 arg0 = (s16) raw_arg;
    var_v0 = raceHudPage;
    if ((var_v0 == 0x47) && ((u32)((unsigned short)(arg0 - 0x26)) < 2U)) { ret = 0; goto done; }
    do { do { raw_arg = raceHudPage; } while (0); } while (0);
    ret = 1;
    var_v0 = 0x3F;
    if (raw_arg == var_v0) ret = arg0 != 0x1F;
done:
    return ret;
}
