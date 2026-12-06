extern void *gameState;

s32 func_802252A8_code_80222D60(s32 arg0)
{
    s32 i;
    s8 *p;
    s32 off;

    for (i = 0; i < *((u8 *)gameState + 0x86); i++) {
        p = gameState;
        off = i * 0x10;
        if (*((u8 *)(p + off) + 0x298A) == arg0) {
            break;
        }
    }
    return i < *((u8 *)gameState + 0x86);
}
