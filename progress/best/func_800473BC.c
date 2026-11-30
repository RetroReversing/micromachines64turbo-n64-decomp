extern s32 D_80093278;

s32 func_800473BC(s16 arg0) {
    s32 ret;
    __typeof__(D_80093278) mode;
    s32 var_v0;
    if ((D_80093278 == 0x47) && ((u32)((unsigned short)(arg0 - 0x26)) < 2U)) { ret = 0; goto done; }
    do { do { mode = D_80093278; } while (0); } while (0);
    ret = 1;
    if (mode == 0x3F) ret = arg0 != 0x1F;
done:
    return ret;
}
