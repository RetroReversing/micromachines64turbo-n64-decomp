extern void *gameState;
s32 resetRaceState(void *);

void func_80238BB0_code_8022EED0(void) {
    s32 i;

    for (i = 0; i < *((u8 *)gameState + 0x84); i++) {
        resetRaceState((s8 *)gameState + (i * 0x510 + 0xA8));
    }
    *((u8 *)gameState + 0x84) = 0;
}
