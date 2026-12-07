#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
s32 drawIconSprite();
extern void *gfxCursor;
extern char effectPool[];
typedef struct { u16 f0; u8 pad[28]; } Slot_800C2F54;
extern Slot_800C2F54 D_800C2F54[];
typedef struct { u8 f0; u8 pad[29]; } Slot_800C2F69;
extern Slot_800C2F69 D_800C2F69[];
extern char effectSlotStatus[];

/* Writes the RDP setup commands for a sprite band, then draws every active sprite
 * whose position lies in [bandStart, bandEnd). */
void func_8006DB14(s16 bandEnd, s16 bandStart) {
    void **cursor;
    s16 spritePos;
    s16 index;
    s16 nextIndex;
    s32 offset;
    void *cmd1;
    void *cmd2;
    void *cmd3;
    void *cmd4;
    void *cmd5;
    void *cmd6;
    void *cmd7;
    void *cmd8;
    void *cmd9;

    cursor = &gfxCursor;
    cmd1 = (*cursor);
    (*cursor) = cmd1 + 8;
    (*(s32 *)((s8 *)cmd1 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)cmd1 + 4)) = 0;
    cmd2 = (*cursor);
    (*cursor) = cmd2 + 8;
    (*(s32 *)((s8 *)cmd2 + 0)) = 0xB900031D;
    (*(s32 *)((s8 *)cmd2 + 4)) = 0x504A50;
    cmd3 = (*cursor);
    (*cursor) = cmd3 + 8;
    (*(s32 *)((s8 *)cmd3 + 0)) = 0xBA001301;
    (*(s32 *)((s8 *)cmd3 + 4)) = 0x80000;
    cmd4 = (*cursor);
    (*cursor) = cmd4 + 8;
    (*(s32 *)((s8 *)cmd4 + 0)) = 0xBA000C02;
    (*(s32 *)((s8 *)cmd4 + 4)) = 0x2000;
    cmd5 = (*cursor);
    (*cursor) = cmd5 + 8;
    (*(s32 *)((s8 *)cmd5 + 0)) = 0xBA000E02;
    (*(s32 *)((s8 *)cmd5 + 4)) = 0;
    cmd6 = (*cursor);
    (*cursor) = cmd6 + 8;
    (*(s32 *)((s8 *)cmd6 + 0)) = 0xFCFFB3FF;
    (*(s32 *)((s8 *)cmd6 + 4)) = 0xFF65FEFF;
    cmd7 = (*cursor);
    (*cursor) = cmd7 + 8;
    (*(s32 *)((s8 *)cmd7 + 0)) = 0xB6000000;
    (*(s32 *)((s8 *)cmd7 + 4)) = -1;
    cmd8 = (*cursor);
    (*cursor) = cmd8 + 8;
    (*(s32 *)((s8 *)cmd8 + 0)) = 0xB7000000;
    (*(s32 *)((s8 *)cmd8 + 4)) = 0x205;
    cmd9 = (*cursor);
    (*cursor) = cmd9 + 8;
    (*(s32 *)((s8 *)cmd9 + 0)) = 0xBB000001;
    (*(s32 *)((s8 *)cmd9 + 4)) = 0x80008000;
    index = 0;
    do {
        offset = (((s16) index) * 16 - (s16) index) * 2;
        if (*(s16 *)(effectSlotStatus + offset) != -1) {
            if (*((u8 *)D_800C2F69 + offset) != 0) {
                spritePos = *(s16 *)((char *)D_800C2F54 + offset);
                if (spritePos < bandEnd) {
                    if (spritePos >= bandStart) {
                        drawIconSprite(offset + effectPool, spritePos);
                    }
                }
            }
        }
        nextIndex = index + 1;
        index = nextIndex;
    } while ((s16) index < 0x96);
}
