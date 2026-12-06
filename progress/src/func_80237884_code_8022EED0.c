extern u8 * volatile aiPathPtr;
s32 func_80237884_code_8022EED0(void)
{
    if (aiPathPtr != NULL && *aiPathPtr == 4) {
        return 1;
    }
    return 0;
}
