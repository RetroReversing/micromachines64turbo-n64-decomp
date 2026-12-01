#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80024F78 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonGetVRegs in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081348 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077358 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonGetVRegs in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __rmonGetVRegs in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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
extern u32 __rmonReadWordAt(u32);
extern void __rmonWriteWordTo(u32, u32);
extern s32 __osRdbSend(u8*, u32, u32);
extern void __rmonSendHeader(KKHeader*, s32, s32);
extern void __rmonSendData(char*, u32);
extern s32 __rmonRCPrunning(void);
extern void __rmonStepRCP(void);
extern u32 D_800CB710;
extern u32 D_800CB714;
extern u32 D_800CB718;
extern u32 D_800CB71C;
extern u32 D_800CB720;
extern u32 D_800CB724;

/* Debug monitor request: saves the RSP state, dumps the 32 vector registers one at a time by executing a store instruction in IMEM, then restores the saved state. */ s32 __rmonGetVRegs(KKObjectRequest* req) {
    KKObjectEvent replyHdr;
    u8 vregBuf[0x200];
    s32 i;
    s32 sentBytes;
    s32 size;
    u8* sizeBytes;
    u32 instr;

    if (__rmonRCPrunning() != 0) {
        return -4;
    }
    replyHdr.object = req->object;
    replyHdr.header.code = req->header.code;
    replyHdr.header.error = 0;
    replyHdr.header.length = 0x210;
    size = 0x210;
    sizeBytes = (u8*)&size;
    sentBytes = 0;
    do {
        sentBytes += __osRdbSend(sizeBytes + sentBytes, 4 - sentBytes, 8);
    } while (sentBytes < 4);
    __rmonSendHeader(&replyHdr.header, 0x10, 1);
    D_800CB710 = __rmonReadWordAt(0x04080000);
    D_800CB714 = __rmonReadWordAt(0x04001000);
    D_800CB718 = __rmonReadWordAt(0x04000000);
    D_800CB71C = __rmonReadWordAt(0x04000004);
    D_800CB720 = __rmonReadWordAt(0x04000008);
    D_800CB724 = __rmonReadWordAt(0x0400000C);
    for (i = 0; i < 32; i++) {
        instr = 0xE8000000;
        instr |= (i & 0x1F) << 16;
        instr &= 0xFFFF07FF;
        instr |= 0x2000;
        __rmonWriteWordTo(0x04001000, instr);
        __rmonWriteWordTo(0x04080000, 0);
        __rmonStepRCP();
        __rmonSendData((char*)0x04000000, 0x10);
    }
    __rmonWriteWordTo(0x04000000, D_800CB718);
    __rmonWriteWordTo(0x04000004, D_800CB71C);
    __rmonWriteWordTo(0x04000008, D_800CB720);
    __rmonWriteWordTo(0x0400000C, D_800CB720);
    __rmonWriteWordTo(0x04001000, D_800CB714);
    __rmonWriteWordTo(0x04080000, D_800CB710);
    return 0;
}



