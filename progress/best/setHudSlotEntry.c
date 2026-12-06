s32 setPlayerSlotData();
extern char racerSlotBase[];
extern char hudSlots[];
extern s32 D_8022874C[];
extern s32 racerSetupEntries[];
extern u16 D_802286C0[];
extern u16 D_802286A8[];
extern s32 D_80228760[];

void setHudSlotEntry(s8 arg0_in, u8 arg1, s32 arg2, s16 arg3) {
  s32 __repair_arg0_wide;
    s32 *__base_D_80228734;
  s8 arg0;
    s32 a2;
    char *p;
    char *q;
  arg0 = arg0_in;

    if ((u8) arg0 < 8) {
        if ((u8) arg2 != 0) {
            a2 = *(s32 *) (0x8022874C + arg0 * 48);
            p = racerSlotBase + arg3 * 0xB80;
        } else {
__repair_arg0_wide = arg0;
            __base_D_80228734 = racerSetupEntries;
            q = (char *) __base_D_80228734 + __repair_arg0_wide * 48;
            a2 = *(s32 *) (q + arg1 * 4);
            p = hudSlots + __repair_arg0_wide * 0xB80;
        }
        if (*(s32 *) (p + 0x870) != a2 || *(u8 *) (p + 0x87A) != 0) {
            setPlayerSlotData(p, a2, 0);
            if ((u8) arg2 != 0) {
                *(u16 *) (0x802286C0 + arg3 * 2) = arg1;
            } else {
                *(u16 *) (0x802286A8 + arg0 * 2) = arg1;
            }
            if (arg1 == 0xA) {
                extern char D_8012BCF8[];
                setPlayerSlotData(D_8012BCF8, *(s32 *) (0x80228760 + arg0 * 48), 0);
            }
        }
    }
}
