extern s16 firstFreePolyIndex;
extern u16 activePolyCount;
extern u8 polyRecords[][0x24];
extern s16 polyRows[][0x12];
extern s16 D_8011745C[][0x12];
extern u8 drawListEntries[][8];
extern s16 polySlotStarts[][4];
extern s16 polySlotEnds[][4];
extern s16 drawListPolyCount[][4];

void func_800DBB9C(s32 arg0, u8 list)
{
    u16 cur;
    s16 idx = arg0;
    u8 *entry;

    if (list >= 50) return;
    if (drawListEntries[list][0] >= 5) return;
    if ((u16)arg0 >= 400) return;
    cur = polySlotStarts[list][0];
    if ((s16)cur == -4) return;
    while ((s16)cur != -2) {
        if (polyRecords[(s16)cur][0] == 0xFC) return;
        if ((s16)cur == idx) {
            if (drawListPolyCount[list][0] == 1) {
                polySlotStarts[list][0] = -4;
                polySlotEnds[list][0] = -4;
            } else if (polySlotStarts[list][0] == (s16)cur) {
                polySlotStarts[list][0] = polyRows[(s16)cur][0];
                D_8011745C[polyRows[(s16)cur][0]][0] = -2;
            } else if (polySlotEnds[list][0] == (s16)cur) {
                polySlotEnds[list][0] = D_8011745C[(s16)cur][0];
                polyRows[D_8011745C[(s16)cur][0]][0] = -2;
            } else {
                polyRows[D_8011745C[(s16)cur][0]][0] = polyRows[(s16)cur][0];
                D_8011745C[polyRows[(s16)cur][0]][0] = D_8011745C[(s16)cur][0];
            }
            polyRecords[(s16)cur][0] = 0xFC;
            if ((s16)cur < firstFreePolyIndex) firstFreePolyIndex = cur;
            activePolyCount--;
            entry = drawListEntries[list];
            *(s16 *)(entry + 6) = drawListPolyCount[list][0] - 1;
            return;
        }
        cur = polyRows[(s16)cur][0];
    }
}
