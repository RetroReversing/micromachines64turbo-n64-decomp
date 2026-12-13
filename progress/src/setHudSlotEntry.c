s32 setPlayerSlotData();
extern char racerSlotBase[];
extern char gHudSlots[];
extern char D_8012BCF8[];
typedef struct { s32 v[6]; s32 a; s32 pad[4]; s32 b; } SetupEntry;
extern SetupEntry racerSetupEntries[];
#define hudSlotValues ((u16 *) ((char *) racerSetupEntries - 0x8C))
#define racerSlotValues ((u16 *) ((char *) racerSetupEntries - 0x74))

/* Sets a HUD slot's value: picks the setup value from the racer table (racerFlag set) or the HUD table, refreshes the slot when its stored value or flags changed, and records the value in the matching slot table. */
void setHudSlotEntry(s32 slotIn, s32 valueIn, s32 racerFlagIn, s32 racerIndexIn) {
    s8 slot = slotIn;
    u8 value = valueIn;
    u8 racerFlag = racerFlagIn;
    s16 racerIndex = racerIndexIn;
    s32 setupValue;
    char *slotPtr;
    char *entryBase;
    s32 *entries;
    s32 slotWord;

    if ((u8) slotIn < 8) {
        if (racerFlag != 0) {
            setupValue = racerSetupEntries[(s8) slotIn].a;
            slotPtr = racerSlotBase + (s16) racerIndexIn * 0xB80;
        } else {
            slotWord = slot;
            entries = (s32 *) racerSetupEntries;
            entryBase = (char *) entries + slotWord * 48;
            setupValue = *(s32 *) (entryBase + value * 4);
            slotPtr = gHudSlots + slotWord * 0xB80;
        }
        if (*(s32 *) (slotPtr + 0x870) != setupValue || *(u8 *) (slotPtr + 0x87A) != 0) {
            setPlayerSlotData(slotPtr, setupValue, 0);
            if (racerFlag != 0) {
                racerSlotValues[racerIndex] = value;
            } else {
                hudSlotValues[slot] = value;
            }
            if (value == 0xA) {
                setPlayerSlotData(D_8012BCF8, racerSetupEntries[slot].b, 0);
            }
        }
    }
}
