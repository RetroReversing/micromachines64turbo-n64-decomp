#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } DLWord;
extern DLWord *gfxCursor;
extern u8 gSpriteTexture[];
#define PACK(x) ((u32)(x) & 0xFFF)
#define CMD(a,b) do { DLWord *p = (*gfxp)++; p->w0 = (a); p->w1 = (b); } while (0)
#define WORD(dst, high, low, opcode) do { u32 hi = (high); u32 lo = (low) | (opcode); (dst) = hi | lo; } while (0)

/* Appends RDP commands to the display list that draw one textured sprite rectangle at (x, y), sampling texture column texS and row texRow with palette palette. */
void func_8022AE98_code_8022AE98(s32 x, s32 y, s32 texS, s32 texRow, s32 palette) {
    s32 rowEnd = texRow * 16;
    DLWord **gfxp = &gfxCursor;
    u32 tileLeft, tileRight;
    CMD(0xFD48007F,(u32)gSpriteTexture);
    CMD(0xF5480200,0x07010040);
    CMD(0xE6000000,0);
    {
        DLWord *cmd = *gfxp;
        *gfxp = cmd + 1;
        { u32 hi = PACK(texRow<<5)<<12; u32 lo = (tileLeft = PACK(texS<<6)) | 0xF4000000; cmd->w0 = hi | lo; }
        do { rowEnd += 16; } while (0);
        WORD(cmd->w1,PACK(rowEnd<<1)<<12,(tileRight = PACK((texS<<6)+64)),0x07000000);
    }
    CMD(0xE7000000,0);
    CMD(0xF5400200,((palette&15)<<20)|0x10040);
    {
        DLWord *cmd = (*gfxp)++;
        { u32 hi=PACK(texRow<<6)<<12; u32 lo=tileLeft|0xF2000000; cmd->w0=hi|lo; }
        cmd->w1=(PACK(rowEnd<<2)<<12)|tileRight;
    }
    {
        DLWord *cmd = (*gfxp)++;
        WORD(cmd->w0,PACK((x+16)<<2)<<12,PACK((y+16)<<2),0xE4000000);
        cmd->w1=(PACK(x<<2)<<12)|PACK(y<<2);
    }
    CMD(0xB4000000,0);
    CMD(0xB3000000,0x04000400);
}
