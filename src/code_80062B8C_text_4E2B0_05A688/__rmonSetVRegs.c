#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_80025150 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSetVRegs in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081520 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPackRequestData in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSetVRegs in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __rmonSetVRegs in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef s32 TVid;
typedef struct KKHeader {
    s32 length;
    u8 code;
    u8 type;
    s16 error;
    u8 rev;
    u8 method;
    s16 notused2;
} KKHeader;
typedef struct KKObjectRequest {
    KKHeader header;
    TVid object;
} KKObjectRequest;
typedef struct KKSetBkptRequest {
    KKHeader header;
    TVid object;
    u32* addr;
    u32 nbytes;
} KKSetBkptRequest;
typedef struct KKBkptEvent {
    KKHeader header;
    TVid object;
    s32 bp;
    u32 instruction;
} KKBkptEvent;
typedef struct BreakInfo {
    u32* breakAddress;
    u32 oldInstruction;
} BreakInfo;
extern void __rmonSendReply(KKHeader*, s32, s32);
typedef KKObjectRequest KKObjectEvent;
extern u32 rmonReadRcpWord(u32);
extern void rmonWriteWordWhenSpIdle(u32, u32);
extern void __rmonCopyWords(u32, void*, s32);
extern s32 __rmonRCPrunning(void);
extern void __rmonStepRCP(void);
extern u32 rmonSavedSpPc;
extern u32 rmonSavedSpImemWord;
extern u32 rmonSavedSpDmem0;
extern u32 rmonSavedSpDmem1;
extern u32 rmonSavedSpDmem2;
extern u32 rmonSavedSpDmem3;

/* Debug monitor: loads the 32 RSP vector registers from the request via LWC2, then restores the saved RSP state and sends a reply. */ /* Debug monitor: loads the 32 RSP vector registers from the request via LWC2, then restores the saved RSP state and sends a reply. */ s32 __rmonSetVRegs(KKObjectRequest* request) {
    KKObjectEvent reply;
    s32 vreg;
    u32 lwc2Word;

    if (__rmonRCPrunning() != 0) {
        return -4;
    }
    rmonSavedSpPc = rmonReadRcpWord(0x04080000);
    rmonSavedSpImemWord = rmonReadRcpWord(0x04001000);
    rmonSavedSpDmem0 = rmonReadRcpWord(0x04000000);
    rmonSavedSpDmem1 = rmonReadRcpWord(0x04000004);
    rmonSavedSpDmem2 = rmonReadRcpWord(0x04000008);
    rmonSavedSpDmem3 = rmonReadRcpWord(0x0400000C);
    for (vreg = 0; vreg < 32; vreg++) {
        __rmonCopyWords(0x04000000, (u8*)request + 0x10 + vreg * 4, 4);
        lwc2Word = 0xC8000000;
        lwc2Word |= (vreg & 0x1F) << 16;
        lwc2Word &= 0xFFFF07FF;
        lwc2Word |= 0x2000;
        rmonWriteWordWhenSpIdle(0x04001000, lwc2Word);
        rmonWriteWordWhenSpIdle(0x04080000, 0);
        __rmonStepRCP();
    }
    rmonWriteWordWhenSpIdle(0x04000000, rmonSavedSpDmem0);
    rmonWriteWordWhenSpIdle(0x04000004, rmonSavedSpDmem1);
    rmonWriteWordWhenSpIdle(0x04000008, rmonSavedSpDmem2);
    rmonWriteWordWhenSpIdle(0x0400000C, rmonSavedSpDmem2);
    rmonWriteWordWhenSpIdle(0x04001000, rmonSavedSpImemWord);
    rmonWriteWordWhenSpIdle(0x04080000, rmonSavedSpPc);
    reply.object = request->object;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendReply(&reply.header, 0x10, 1);
    return 0;
}



