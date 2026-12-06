extern void *gameState;

s32 func_80225388_code_80222D60(s32 arg0)
{
    s32 i;
    s8 *p;
    s32 off;

    for (i = 0; i < *((u8 *)gameState + 0x84); i++) {
        p = gameState;
        off = i * 0x510;
        if (*((u8 *)(p + off) + 0xB2) == arg0) {
            break;
        }
    }
    return i < *((u8 *)gameState + 0x84);
}
