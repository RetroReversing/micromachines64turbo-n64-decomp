#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 copyString();
s32 stringsEqual();
s32 encodeSlotLabelField();
s32 isPakSlotSelected();
s32 writeSaveSlotRecord();
s32 callPakAndCheck();
s32 checkPakAndReportResult();
s32 computeSaveSlotChecksum();
s32 readPakEntryName();
s32 sprintf();
extern s32 gameState;
extern char D_800BCFB4[];
extern char pakTempBuf[];
extern u8 data_800BD099;
extern u8 D_800BD099;
extern char pakEntryNamePrefix[];
extern char D_8022E958[];
extern char D_8022E960[];
extern char D_8022E974[];
extern char D_8022E978[];
extern char D_80247BC4[];
extern char D_80247C08[];
extern char D_8025A7F0[];

/* Looks up a controller pak entry for a save slot, loads its block into the racer save record, and returns whether the load succeeded. */ s32 func_8023FE5C_code_8022EED0(s32 slotIndex)
{
    char entryBuf[0x18];
    char entryName[0x18];
    long long pakResult;
    s32 tries;
    s32 found;
    u8 fileId;
    u8 *slotHeader;
    u8 *racerSave;
    u8 *pakIndexPtr;
u8 *__repair_phase_p;
    s32 blockSize;

    racerSave = (u8 *)(gameState + 0xA8 + slotIndex * 0x510);
    slotHeader = (u8 *)(gameState + 0x2928 + slotIndex * 5);
    blockSize = 0x510;
    fileId = slotHeader[0];
    sprintf(entryName, D_8022E960, pakEntryNamePrefix, slotHeader[1], slotHeader[2], slotHeader[3], slotHeader[4]);
    sprintf(pakTempBuf, D_8022E958, pakEntryNamePrefix, racerSave + 1);
    copyString(&D_800BD099, D_8022E974);
    pakIndexPtr = &data_800BD099;
    found = 0;
    *pakIndexPtr -= 1;
    tries = 0;
    __repair_phase_p = &D_800BD099;
    for (;;) {
        (*__repair_phase_p)++;
        if (readPakEntryName(entryBuf, __repair_phase_p - 0x1A, __repair_phase_p, fileId) & 0xFF) {
            if (stringsEqual(entryBuf, entryName) & 0xFF) {
                found = 1;
                break;
            }
        }
        tries++;
        if (tries >= 16) {
            break;
        }
    }
    if (!(found & 0xFF)) {
        return 0;
    }
    if (callPakAndCheck(pakTempBuf, pakTempBuf + 0x1A, fileId, &pakResult) == 0) {
        return 0;
    }
    checkPakAndReportResult(pakTempBuf, pakTempBuf + 0x1A, fileId);
    computeSaveSlotChecksum((s8) slotIndex, slotHeader + 1, slotHeader[4]);
    sprintf(D_80247C08, D_8022E960, pakEntryNamePrefix, slotHeader[1], slotHeader[2], slotHeader[3], slotHeader[4]);
    encodeSlotLabelField(0, racerSave, (u16) blockSize, D_8025A7F0);
    sprintf(D_800BCFB4 + 3, D_8022E978, 3, racerSave[0xA], racerSave + 1);
    while (isPakSlotSelected(fileId) & 0xFF) {
        if (writeSaveSlotRecord(pakTempBuf, pakTempBuf + 0x1A, fileId, D_8025A7F0, (blockSize + 0x7F) & 0xF80, pakTempBuf - 0xC8, D_80247BC4) & 0xFF) {
            return 1;
        }
    }
    return 0;
}

