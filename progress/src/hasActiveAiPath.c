extern u8 * volatile aiPathPtr;
/* Returns 1 when an AI path is loaded (aiPathPtr set) and its current command byte is 4, otherwise 0. */ s32 hasActiveAiPath(void)
{
    if (aiPathPtr != NULL && *aiPathPtr == 4) {
        return 1;
    }
    return 0;
}
