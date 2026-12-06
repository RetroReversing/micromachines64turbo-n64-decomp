void resetRaceState(void *);
void copyString(u8 *, u8 *);
extern void *gameState;
extern u8 *D_80228440[];
extern u8 D_802288C0[];

void func_802255C8_code_80222D60(s32 arg0)
{
    s32 index;
    s32 offset;
    u8 *entry;

    index = *((u8 *)gameState + 0x84);
    offset = index * 0x510;
    offset += 0xA8;
    entry = (u8 *)(offset + (s32)gameState);

    resetRaceState(entry);
    entry[0xA] = arg0;
    copyString(entry + 1, D_80228440[arg0]);
    (*((u8 *)gameState + 0x84))++;
    D_802288C0[*((u8 *)gameState + 0x85)] = *((u8 *)gameState + 0x84);
}
