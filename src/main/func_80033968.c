#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_800338E8();
s32 func_80034A4C(),func_80033928(),readWriteControllerPakFile(),func_8007E0E0(),osPfsFindFile(),func_8007E820(),osPfsAllocateFile(),osPfsDeleteFile(),osPfsFreeBlocks(),osPfsIsPlug(),osPfsRepairId(),osRecvMesg(),osSendMesg();
extern s32 D_80093B5C;
extern char D_800AD128[],D_800AD460[],D_800AF670[],D_800AF690[],D_800AF6C0[],D_800AF880[],D_800AF890[];
extern s32 D_800AF860,D_800AF864,D_800AF868,D_800AF870,D_800AF894;
extern u16 D_800AF86C;
extern char D_800AF8B0[][16][32];
extern u16 D_800AF8B8[][16][16];
extern u32 D_800AF8B4[][16][8];
extern s32 D_800B00B0[],D_800B00C8[][16],D_800B01C8[],D_800B0218[],D_800B0228[];
extern u8 D_800B00C0,D_800B01D8[][16];
#define PFS (port*104 + D_800AF6C0)
#define RES D_800B0218[port]
#define FIND osPfsFindFile(PFS,D_800AF86C,D_800AF870,D_800AF880,D_800AF890,&D_800AF894)
#define RW(op) readWriteControllerPakFile(PFS,D_800AF894,op,D_800AF868,D_800AF864,D_800AF860)
void func_80033968(void) {
    struct {u32 cmd; s32 port;} *msg;
    s32 port;
    u32 cmd;
    s32 sp2C,sp30,i;
    u8 sp38,err;
    while (1) {
        osRecvMesg(D_800AD460,&msg,1);
        func_800338E8();
        port=msg->port;
        cmd=msg->cmd;
        switch(cmd) {
        case 0:
            RES=func_80034A4C(port);
            if (RES==2 || RES==7 || RES==8 || RES==9 || RES==0) D_800B00C0 |= 1 << port;
            break;
        case 1:
            err=0;
            RES=func_8007E820(PFS,&D_800B0228[port],&D_800B00B0[port]);
            if (RES!=0) err=1;
            for (i=0;i<16;i++) {
                D_800B00C8[port][i]=func_8007E0E0(PFS,i,D_800AF8B0[port][i]);
                if (D_800B00C8[port][i]==0) D_800B01D8[port][i]=1;
                else D_800B01D8[port][i]=0;
            }
            RES=osPfsFreeBlocks(PFS,&D_800B01C8[port]);
            if (RES!=0) err=1;
            D_800B01C8[port]=D_800B01C8[port]>>8;
            if (err) {
                D_800B0228[port]=-1;
                D_800B00B0[port]=-1;
                D_800B01C8[port]=-1;
            }
            break;
        case 2:
            RES=osPfsDeleteFile(PFS,D_800AF8B8[port][D_80093B5C][0],D_800AF8B4[port][D_80093B5C][0],&D_800AF8B0[port][D_80093B5C][14],&D_800AF8B0[port][D_80093B5C][10]);
            if (RES==0) D_800B01D8[port][D_800AF894]=0;
            break;
        case 3:
            if (osPfsIsPlug(D_800AD128,&D_800B00C0)==0) {
                if ((D_800B00C0 >> port)&1) RES=1;
                else RES=0;
            } else RES=0;
            break;
        case 4:
            RES=FIND;
            if (RES==0) RES=RW(1);
            break;
        case 5:
            RES=FIND;
            if (RES==0) {
                D_800B00C8[port][D_800AF894]=func_8007E0E0(PFS,D_800AF894,D_800AF8B0[port][D_800AF894]);
                RES=D_800B00C8[port][D_800AF894];
                if (RES==0) RES=RW(0);
            }
            break;
        case 6:
            RES=FIND;
            break;
        case 7:
            RES=FIND;
            if (RES==5) RES=osPfsAllocateFile(PFS,D_800AF86C,D_800AF870,D_800AF880,D_800AF890,D_800AF864,&D_800AF894);
            if (RES==0) D_800B01D8[port][D_800AF894]=1;
            break;
        case 9:
            RES=osPfsRepairId(PFS);
            if (RES==0) D_800B00C0 |= 1 << port;
            break;
        }
        func_80033928();
        osSendMesg(D_800AF670,D_800AF690,1);
    }
}

