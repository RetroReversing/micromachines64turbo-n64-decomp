extern u64 unsignedDivMod64(u32 arg0, u32 arg1, u32 arg2, u32 arg3, void *arg4);

u64 func_80078D40(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    u64 result;

    unsignedDivMod64(arg0, arg1, arg2, arg3, &result);
    return result;
}
