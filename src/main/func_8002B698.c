#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern s16 timedFadeLevel;
extern u8 sFadeColorR;
extern u8 sFadeColorG;
extern u8 sFadeColorB;
extern void *gfxCursor;

/* When a fade is active, appends RDP commands to the display list that fill the screen with the fade color at fadeAlpha. */ void func_8002B698(void)
{
    void **cursorPtr;
    s32 unused[1];
    s16 fadeAlpha = timedFadeLevel;
    void *cmd0;
    void *cmd1;
    void *cmd2;
    void *cmd3;
    void *cmd4;
    void *cmd5;
    void *cmd6;

    if (fadeAlpha != 0) {
        cursorPtr = &gfxCursor;
        cmd0 = (*cursorPtr);
        (*cursorPtr) = cmd0 + 8;
        M2C_FIELD(cmd0, s32 *, 0) = 0xE7000000;
        M2C_FIELD(cmd0, s32 *, 4) = 0;
        cmd1 = (*cursorPtr);
        (*cursorPtr) = cmd1 + 8;
        M2C_FIELD(cmd1, s32 *, 0) = 0xB6000000;
        M2C_FIELD(cmd1, s32 *, 4) = 1;
        cmd2 = (*cursorPtr);
        (*cursorPtr) = cmd2 + 8;
        M2C_FIELD(cmd2, s32 *, 0) = 0xFCFFFFFF;
        M2C_FIELD(cmd2, s32 *, 4) = 0xFFFDF6FB;
        cmd3 = (*cursorPtr);
        (*cursorPtr) = cmd3 + 8;
        M2C_FIELD(cmd3, s32 *, 0) = 0xB900031D;
        M2C_FIELD(cmd3, s32 *, 4) = 0x5041C8;
        cmd4 = (*cursorPtr);
        (*cursorPtr) = cmd4 + 8;
        M2C_FIELD(cmd4, s32 *, 0) = 0xFA000000;
        M2C_FIELD(cmd4, s32 *, 4) = (sFadeColorR << 24) | (sFadeColorG << 16) | (sFadeColorB << 8) | (fadeAlpha & 0xFF);
        cmd5 = (*cursorPtr);
        (*cursorPtr) = cmd5 + 8;
        M2C_FIELD(cmd5, s32 *, 0) = 0xF7000000;
        M2C_FIELD(cmd5, s32 *, 4) = 0x10001;
        cmd6 = (*cursorPtr);
        (*cursorPtr) = cmd6 + 8;
        M2C_FIELD(cmd6, s32 *, 0) = 0xF65003C0;
        M2C_FIELD(cmd6, s32 *, 4) = 0;
    }
}

