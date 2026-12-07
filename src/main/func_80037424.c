#include "decompdecomp_sync_0d70065572118eecd75d.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } UnkStruct;
extern UnkStruct *gfxCursor;
/* Appends the RDP command list that fills a rectangle at (x, y) of the given size with a solid red/green/blue colour. */ void func_80037424(s32 x, s32 y, s32 width, s32 height, u8 red, u8 green, u8 blue) {
    UnkStruct *cmd;
    cmd = gfxCursor++;
    cmd->unk0 = 0xE7000000; cmd->unk4 = 0;
    cmd = gfxCursor++;
    cmd->unk0 = 0xB900031D; cmd->unk4 = 0x552078;
    cmd = gfxCursor++;
    cmd->unk0 = 0xBB000000; cmd->unk4 = 0x80008000;
    cmd = gfxCursor++;
    cmd->unk0 = 0xBA001301; cmd->unk4 = 0;
    cmd = gfxCursor++;
    cmd->unk0 = 0xFCFFFFFF; cmd->unk4 = 0xFFFDF6FB;
    cmd = gfxCursor++;
    cmd->unk0 = 0xFA000000; cmd->unk4 = (s32)((red << 0x18) | (green << 0x10) | (blue << 8) | 0xFF);
    cmd = gfxCursor++;
    cmd->unk0 = (s32)((((x + width) & 0x3FF) << 0xE) | 0xF6000000 | (((y + height) & 0x3FF) << 2));
    cmd->unk4 = (s32)(((x & 0x3FF) << 0xE) | ((y & 0x3FF) << 2));
}

