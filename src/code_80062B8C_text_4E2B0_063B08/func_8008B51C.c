#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
s32 initSynVoice(void *);
extern s32 D_800CCF50;
typedef struct { char p0[4]; s32 f4; char p8[0x3C]; s32 f44; s32 f48; char p4C[0x2C]; s32 *f78; s32 f7C; s32 f80; char p84[0x1A]; u16 f9E; char pA0[6]; u16 fA6; char pA8[8]; u16 fB0; char pB2[2]; } Rec;
typedef struct { char p0[0x10]; s32 f10; char p14[4]; s32 f18; } Rec1;
/* Initializes a synthesizer voice for a dynamic sound slot from its source table, numbering it and returning its id. */ s32 func_8008B51C(void *voice, void *source, s32 index, s32 pitch, s32 volume, s32 flags)
{
    initSynVoice(voice);
    ((Rec *)voice)->fA6 = (u16)index;
    ((Rec *)voice)->f78 = (s32 *)source;
    ((Rec *)voice)->f9E = (u16)pitch;
    ((Rec *)voice)->fB0 = (u16)volume;
    ((Rec *)voice)->f44 = D_800CCF50++;
    ((Rec *)voice)->f48 = flags;
    if (((Rec1 *)source)->f10 != 0) { ((Rec *)voice)->f7C = ((Rec1 *)source)->f10; }
    ((Rec *)voice)->f4 = ((Rec *)voice)->f80 = ((Rec1 *)((char *)({ register char *q = (char *)source; q; }) + ({ index * 8; })))->f18;
    return ((Rec *)voice)->f44;
}

