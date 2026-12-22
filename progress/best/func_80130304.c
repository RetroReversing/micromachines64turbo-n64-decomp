s32 func_80130304(u16 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (*(u8 *)0x80094280 == 0xD) {
        if (arg0 >= *(s32 *)0x80094284) {
            var_v0 = arg0 < (*(s32 *)0x80094284 + 0x10);
        }
    }
    return var_v0;
}
