#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s16 firstFreePolyIndex;
extern u16 activePolyCount;
extern u8 polyRecords[][0x24];
extern s16 polyRows[][0x12];
extern s16 D_8011745C[][0x12];
extern u8 drawListEntries[][8];
extern s16 polySlotStarts[][4];
extern s16 drawListPolyTailSlots[][4];
extern s16 drawListPolyCount[][4];

/* Unlinks polyIndex from the poly list of drawList and returns its slot to the free pool, updating the list's head/tail and count. */ void func_800DBB9C(s32 polyIndex, u8 listIndex)
{
    u16 curPoly;
    s16 targetPoly = polyIndex;
    u8 *listEntry;

    if (listIndex >= 50) return;
    if (drawListEntries[listIndex][0] >= 5) return;
    if ((u16)polyIndex >= 400) return;
    curPoly = polySlotStarts[listIndex][0];
    if ((s16)curPoly == -4) return;
    while ((s16)curPoly != -2) {
        if (polyRecords[(s16)curPoly][0] == 0xFC) return;
        if ((s16)curPoly == targetPoly) {
            if (drawListPolyCount[listIndex][0] == 1) {
                polySlotStarts[listIndex][0] = -4;
                drawListPolyTailSlots[listIndex][0] = -4;
            } else if (polySlotStarts[listIndex][0] == (s16)curPoly) {
                polySlotStarts[listIndex][0] = polyRows[(s16)curPoly][0];
                D_8011745C[polyRows[(s16)curPoly][0]][0] = -2;
            } else if (drawListPolyTailSlots[listIndex][0] == (s16)curPoly) {
                drawListPolyTailSlots[listIndex][0] = D_8011745C[(s16)curPoly][0];
                polyRows[D_8011745C[(s16)curPoly][0]][0] = -2;
            } else {
                polyRows[D_8011745C[(s16)curPoly][0]][0] = polyRows[(s16)curPoly][0];
                D_8011745C[polyRows[(s16)curPoly][0]][0] = D_8011745C[(s16)curPoly][0];
            }
            polyRecords[(s16)curPoly][0] = 0xFC;
            if ((s16)curPoly < firstFreePolyIndex) firstFreePolyIndex = curPoly;
            activePolyCount--;
            listEntry = drawListEntries[listIndex];
            *(s16 *)(listEntry + 6) = drawListPolyCount[listIndex][0] - 1;
            return;
        }
        curPoly = polyRows[(s16)curPoly][0];
    }
}

