#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 osVirtualToPhysical();
s32 func_800D9F00();
s32 func_800D9F34();
s32 func_800D9F68();
extern char *D_800AD200[];
extern char D_8010FBB0[];
extern char D_8010FBC0[];

typedef struct {
    u16 ob[3];
    u16 flag;
    u16 tc[2];
    u8 cn[4];
} Vtx16;

void func_800D9FB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    u16 out[3];
    u8 sp18[8];
    u8 sp20[8];
    Vtx16 *vt;
    u32 *dl;
    s32 phys;
    s32 tmp;
    s16 s1;
    s16 s2;
    s16 s3;

    vt = *((Vtx16 **) ((char *) D_800AD200[0] + 0x1130C));
    *((Vtx16 **) ((char *) D_800AD200[0] + 0x1130C)) = vt + 4;
    tmp = osVirtualToPhysical((s32) vt);
    phys = (tmp - osVirtualToPhysical((s32) D_800AD200[0])) + 0x01000000;

    s1 = (s16) arg1;
    func_800D9F68(s1, D_8010FBB0, sp18);
    func_800D9F68(s1, D_8010FBC0, sp20);

    func_800D9F00(sp18, arg0, out);
    vt[0].ob[0] = out[0];
    vt[0].ob[1] = out[1];
    vt[0].ob[2] = out[2];
    vt[0].flag = 0;
    vt[0].tc[0] = 0;
    vt[0].tc[1] = 0;
    vt[0].cn[0] = 0xFF;
    vt[0].cn[1] = 0xFF;
    vt[0].cn[2] = 0xFF;
    vt[0].cn[3] = 0xFF;

    func_800D9F00(sp20, arg0, out);
    vt[1].ob[0] = out[0];
    vt[1].ob[1] = out[1];
    vt[1].ob[2] = out[2];
    vt[1].flag = 0;
    s3 = arg2 << 6;
    vt[1].tc[0] = s3;
    vt[1].tc[1] = 0;
    vt[1].cn[0] = 0xFF;
    vt[1].cn[1] = 0xFF;
    vt[1].cn[2] = 0xFF;
    vt[1].cn[3] = 0xFF;

    func_800D9F34(arg0, sp18, out);
    vt[2].ob[0] = out[0];
    vt[2].ob[1] = out[1];
    vt[2].ob[2] = out[2];
    vt[2].flag = 0;
    vt[2].tc[0] = s3;
    s2 = arg3 << 6;
    vt[2].tc[1] = s2;
    vt[2].cn[0] = 0xFF;
    vt[2].cn[1] = 0xFF;
    vt[2].cn[2] = 0xFF;
    vt[2].cn[3] = 0xFF;

    func_800D9F34(arg0, sp20, out);
    vt[3].ob[0] = out[0];
    vt[3].ob[1] = out[1];
    vt[3].ob[2] = out[2];
    vt[3].flag = 0;
    vt[3].tc[0] = 0;
    vt[3].tc[1] = s2;
    vt[3].cn[0] = 0xFF;
    vt[3].cn[1] = 0xFF;
    vt[3].cn[2] = 0xFF;
    vt[3].cn[3] = 0xFF;

    dl = *((u32 **) ((char *) D_800AD200 - 0x1C));
    *((u32 **) ((char *) D_800AD200 - 0x1C)) = dl + 2;
    dl[0] = 0x0400103F;
    dl[1] = phys;

    dl = *((u32 **) ((char *) D_800AD200 - 0x1C));
    *((u32 **) ((char *) D_800AD200 - 0x1C)) = dl + 2;
    dl[0] = 0xB1000206;
    dl[1] = 0x00060204;
}

