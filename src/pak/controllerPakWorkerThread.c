#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
void waitControllerPakMessage();
s32 initPakForChannel(),postControllerPakMessage(),readWriteControllerPakFile(),pfsGetFileState(),osPfsFindFile(),pfsGetFileCount(),osPfsAllocateFile(),osPfsDeleteFile(),osPfsFreeBlocks(),osPfsIsPlug(),osPfsRepairId(),osRecvMesg(),osSendMesg();
extern s32 D_80093B5C;
extern char siEventMesgQueue[],padRequestQueue[],padReplyQueue[],D_800AF690[],pfsPakHandles[],D_800AF880[],D_800AF890[];
extern s32 D_800AF860,D_800AF864,D_800AF868,saveKeyGameCode,D_800AF894;
extern u16 saveKeyCompanyCode;
extern char D_800AF8B0[][16][32];
extern u16 D_800AF8B8[][16][16];
extern u32 D_800AF8B4[][16][8];
extern s32 padPrimaryIndex[],D_800B00C8[][16],menuSlotLookup[],padPakStatus[],padSecondaryIndex[];
extern u8 padBlockedMask,padBuffers[][16];
#define PFS (port*104 + pfsPakHandles)
#define RES padPakStatus[port]
#define FIND osPfsFindFile(PFS,saveKeyCompanyCode,saveKeyGameCode,D_800AF880,D_800AF890,&D_800AF894)
#define RW(op) readWriteControllerPakFile(PFS,D_800AF894,op,D_800AF868,D_800AF864,D_800AF860)
/* Worker thread that services controller pak requests (init, file listing, read/write, delete, repair) from padRequestQueue and replies on padReplyQueue. */ void controllerPakWorkerThread(void) {
    struct {u32 cmd; s32 port;} *msg;
    s32 port;
    u32 cmd;
    s32 sp2C,sp30,i;
    u8 sp38,err;
    while (1) {
        osRecvMesg(padRequestQueue,&msg,1);
        waitControllerPakMessage();
        port=msg->port;
        cmd=msg->cmd;
        switch(cmd) {
        case 0:
            RES=initPakForChannel(port);
            if (RES==2 || RES==7 || RES==8 || RES==9 || RES==0) padBlockedMask |= 1 << port;
            break;
        case 1:
            err=0;
            RES=pfsGetFileCount(PFS,&padSecondaryIndex[port],&padPrimaryIndex[port]);
            if (RES!=0) err=1;
            for (i=0;i<16;i++) {
                D_800B00C8[port][i]=pfsGetFileState(PFS,i,D_800AF8B0[port][i]);
                if (D_800B00C8[port][i]==0) padBuffers[port][i]=1;
                else padBuffers[port][i]=0;
            }
            RES=osPfsFreeBlocks(PFS,&menuSlotLookup[port]);
            if (RES!=0) err=1;
            menuSlotLookup[port]=menuSlotLookup[port]>>8;
            if (err) {
                padSecondaryIndex[port]=-1;
                padPrimaryIndex[port]=-1;
                menuSlotLookup[port]=-1;
            }
            break;
        case 2:
            RES=osPfsDeleteFile(PFS,D_800AF8B8[port][D_80093B5C][0],D_800AF8B4[port][D_80093B5C][0],&D_800AF8B0[port][D_80093B5C][14],&D_800AF8B0[port][D_80093B5C][10]);
            if (RES==0) padBuffers[port][D_800AF894]=0;
            break;
        case 3:
            if (osPfsIsPlug(siEventMesgQueue,&padBlockedMask)==0) {
                if ((padBlockedMask >> port)&1) RES=1;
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
                D_800B00C8[port][D_800AF894]=pfsGetFileState(PFS,D_800AF894,D_800AF8B0[port][D_800AF894]);
                RES=D_800B00C8[port][D_800AF894];
                if (RES==0) RES=RW(0);
            }
            break;
        case 6:
            RES=FIND;
            break;
        case 7:
            RES=FIND;
            if (RES==5) RES=osPfsAllocateFile(PFS,saveKeyCompanyCode,saveKeyGameCode,D_800AF880,D_800AF890,D_800AF864,&D_800AF894);
            if (RES==0) padBuffers[port][D_800AF894]=1;
            break;
        case 9:
            RES=osPfsRepairId(PFS);
            if (RES==0) padBlockedMask |= 1 << port;
            break;
        }
        postControllerPakMessage();
        osSendMesg(padReplyQueue,D_800AF690,1);
    }
}

