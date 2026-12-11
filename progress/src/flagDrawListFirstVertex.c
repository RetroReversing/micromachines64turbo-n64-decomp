extern u8 drawListEntries[][8];
extern s16 polySlotStarts[][4];
typedef struct { u8 pad[0x10]; s16 a; s16 b; u8 pad2[0x10]; } PolyVert;
extern PolyVert polyVertRows[];
/* For an active draw list (index 0xFD is skipped), sets the two marker shorts of its first vertex row to 1. */ void flagDrawListFirstVertex(u8 listIndex) {
    s32 vertAddr;
    vertAddr = polySlotStarts[listIndex][0];
    vertAddr = (s32)&polyVertRows[vertAddr];
    if (listIndex != 0xFD && drawListEntries[listIndex][0] == 1) {
        ((PolyVert *)vertAddr)->a = 1;
        ((PolyVert *)vertAddr)->b = 1;
    }
}
