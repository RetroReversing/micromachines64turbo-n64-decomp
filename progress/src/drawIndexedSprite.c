void drawSpriteRect(void *, s16, s16, s32, s32);
extern u8 spriteFrames[];
extern u8 spriteTextures[];
extern u8 spriteIndexMap[];
extern u32 *gfxCursor;

/* Queues RDP commands that load the texture for a mapped sprite index and draw a 16x14 sprite at (x-1, y-1). */ void drawIndexedSprite(s32 x, s32 y, s32 id) {
    u32 **cursor;
    u32 *cmd;
    u8 spriteIndex;
    u32 *cmd0;

    spriteIndex = spriteIndexMap[id & 0xFF];
    cursor = &gfxCursor;
    cmd0 = *cursor;
    *cursor = cmd0 + 2;
    cmd0[0] = 0xFD100000;
    cmd0[1] = (u32)(spriteTextures + (spriteIndex << 5));
    cmd = *cursor;
    *cursor = cmd + 2;
    cmd[0] = 0xE8000000;
    cmd[1] = 0;
    cmd = *cursor;
    *cursor = cmd + 2;
    cmd[0] = 0xF5000100;
    cmd[1] = 0x07000000;
    cmd = *cursor;
    *cursor = cmd + 2;
    cmd[0] = 0xE6000000;
    cmd[1] = 0;
    cmd = *cursor;
    *cursor = cmd + 2;
    cmd[0] = 0xF0000000;
    cmd[1] = 0x0703C000;
    cmd = *cursor;
    *cursor = cmd + 2;
    cmd[0] = 0xE7000000;
    cmd[1] = 0;
    drawSpriteRect(spriteFrames + spriteIndex * 0x70, (s16)(x - 1), (s16)(y - 1), 0x10, 0xE);
}
