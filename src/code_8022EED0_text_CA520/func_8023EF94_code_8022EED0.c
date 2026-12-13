#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 copyString();
s32 stringLength();
s32 stringsEqualUpTo();
s32 findPakEntry();
s32 decodeFullWidthText();
s32 refreshSlotEntryFlags();
s8 parseHexByte();
extern char slotTable[];
extern char slotEntryPresent[];
extern char slotEntryDigit[];
extern char slotEntryId3[];
extern char slotEntryId0[];
extern char slotEntryId1[];
extern char slotEntryId2[];
extern char pakHeaderBuf[];
extern char pakPayloadBuf[];
extern u16 pakEntryCount;
extern char pakEntryNames[];
extern char pakEntryIds[];
extern char pakEntryNamePrefix[];
extern u8 slotCapacity[][308];
extern u8 slotEntryCount[][308];
typedef struct { unsigned char head[0x40F]; unsigned char field; } __repair_view40F_u8;
typedef struct { unsigned char head[0x411]; unsigned char field; } __repair_view411_u8;
typedef struct { unsigned char head[0x412]; unsigned char field; } __repair_view412_u8;
typedef struct { unsigned char head[0x410]; unsigned char field; } __repair_view410_u8;
typedef struct { unsigned char head[0x413]; unsigned char field; } __repair_view413_u8;

/* Loads one slot's pak entries: each tagged name record found in the pak is read, and its
 * digit, id bytes and name are stored in the slot's entry table. */
void func_8023EF94_code_8022EED0(s32 slot) {
    char *payload;
    char *ids;
    u8 *names;
    s32 nameOffset;
    s32 slotBase;
    s32 slotIndex;
    s32 slotOffset;
    s8 entryIndex;
    u8 digit;
    void *decoded;
    s32 slotKey;
    char *slots;

    names = 0;

    { slotKey = slot & 0xFFFF; }
    /*__repair_chain_scope*/do { slotOffset = slotKey * 0x134;
    slotEntryCount[0][slotOffset] = 0; } while (0);
    /*__repair_chain_scope*/do { slotCapacity[0][slotOffset] = 0x10; } while (0);
    entryIndex = 0;
    if (pakEntryCount > entryIndex) {
        entryIndex = 0;
        do {
            names = pakEntryNames;
            ids = pakEntryIds;
            payload = pakPayloadBuf;
            nameOffset = (entryIndex) * 0x16;
            slotIndex = slot & 0xFFFF;
            slots = slotTable;
            if (stringsEqualUpTo(names + nameOffset, pakEntryNamePrefix, 7) & 0xFF) {
                do {

                } while (!(findPakEntry((entryIndex * 0x16) + pakEntryNames, (entryIndex * 4) + pakEntryIds, slot & 0xFFFF, 0, 0x200, pakHeaderBuf) & 0xFF));
                decoded = payload + 0x40F;
                { decodeFullWidthText(payload, decoded); }
                if (stringLength(decoded) >= 6) {
                    if (stringLength(decoded) >= 0xE) {
                        goto block_13;
                    } else {
                        if ((((__repair_view40F_u8 *)payload)->field) == 0x30) {
                            if (((((__repair_view410_u8 *)payload)->field) - 0x30) == 3) {
                                if ((((__repair_view411_u8 *)payload)->field) == 0x2E) {
                                    digit = (((__repair_view412_u8 *)payload)->field) - 0x30;
                                    if ((u32) (digit & 0xFF) < 8U) {
                                        if ((((__repair_view413_u8 *)payload)->field) == (((__repair_view411_u8 *)payload)->field)) {
                                            slotBase = slotIndex * 0x134;
                                            *(slotEntryDigit + ((slotEntryCount[slotIndex][0] * 0xF) + slotBase)) = digit;
                                            *(slotEntryPresent + ((slotEntryCount[slotIndex][0] * 0xF) + slotBase)) = 0;
                                            { u32 n = slotEntryCount[slotIndex][0]; u32 off = (n << 4) - n; char *dst = payload - 0x4D4; off += (u32)dst; off = slotBase - -off; copyString((char *)(off + 6), (char *)((u32)(entryIndex * 0x16) - -(u32)(payload + 0x265))); }
                                            *(slotEntryId0 + ((slotEntryCount[slotIndex][0] * 0xF) + slotBase)) = parseHexByte(payload + 0x47);
                                            *(slotEntryId1 + ((slotEntryCount[slotIndex][0] * 0xF) + slotBase)) = parseHexByte(payload + 0x49);
                                            *(slotEntryId2 + ((slotEntryCount[slotIndex][0] * 0xF) + slotBase)) = parseHexByte(payload + 0x4B);
                                            *(slotEntryId3 + ((slotEntryCount[slotIndex][0] * 0xF) + slotBase)) = parseHexByte(payload + 0x4D);
                                            { char *dst = payload - 0x3E4; dst = (char *)((u32)slotBase - -(u32)dst); copyString(dst + (slotEntryCount[slotIndex][0] * 4), (char *)((u32)(entryIndex * 4) + (u32)ids));
                                            ((s8 (*)[0x134]) slots)[slotIndex][0xcb5] = (s8) (slotEntryCount[slotIndex][0] + 1); }
                                            goto block_13;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
block_13:
                ;
            }
            if (stringLength(((entryIndex) * 0x16) + pakEntryNames) > 0) {
                (*(s8 *)((s8 *)((slotIndex * 0x134) + slots) + 0xCB4)) = (s8) (slotCapacity[slotIndex][0] - 1);
            }
            entryIndex = entryIndex + 1;
        } while (entryIndex < (s32) pakEntryCount);
    }
    refreshSlotEntryFlags();
}
