#include "common.h"

typedef struct { u32 w0, w1; } DLWord;
extern DLWord *D_800AD1E4;
extern u8 D_E09ACA0[];
#define PACK(x) ((u32)(x) & 0xFFF)
#define CMD(a,b) do { DLWord *p = (*gfxp)++; p->w0 = (a); p->w1 = (b); } while (0)
#define WORD(dst, high, low, opcode) do { u32 hi = (high); u32 lo = (low) | (opcode); (dst) = hi | lo; } while (0)
void func_8022AE98_code_8022AE98(s32 x,s32 y,s32 s,s32 row,s32 pal) {
    s32 end = row * 16;
    DLWord **gfxp = &D_800AD1E4;
    u32 tl, br;
    CMD(0xFD48007F,(u32)D_E09ACA0);
    CMD(0xF5480200,0x07010040);
    CMD(0xE6000000,0);
    {
        DLWord *p = *gfxp;
        *gfxp = p + 1;
        { u32 hi = PACK(row<<5)<<12; u32 lo = (tl = PACK(s<<6)) | 0xF4000000; p->w0 = hi | lo; }
        do { end += 16; } while (0);
        WORD(p->w1,PACK(end<<1)<<12,(br = PACK((s<<6)+64)),0x07000000);
    }
    CMD(0xE7000000,0);
    CMD(0xF5400200,((pal&15)<<20)|0x10040);
    {
        DLWord *p = (*gfxp)++;
        { u32 hi=PACK(row<<6)<<12; u32 lo=tl|0xF2000000; p->w0=hi|lo; }
        p->w1=(PACK(end<<2)<<12)|br;
    }
    {
        DLWord *p = (*gfxp)++;
        WORD(p->w0,PACK((x+16)<<2)<<12,PACK((y+16)<<2),0xE4000000);
        p->w1=(PACK(x<<2)<<12)|PACK(y<<2);
    }
    CMD(0xB4000000,0);
    CMD(0xB3000000,0x04000400);
}
