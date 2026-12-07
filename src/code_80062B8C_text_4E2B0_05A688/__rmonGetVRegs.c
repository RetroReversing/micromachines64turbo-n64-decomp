#include "decompdecomp_sync_504187d70e36a4da210d.h"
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
extern u32 rmonReadRcpWord(u32);
extern void rmonWriteWordWhenSpIdle(u32, u32);
extern s32 __osRdbSend(u8*, u32, u32);
extern void __rmonSendHeader(KKHeader*, s32, s32);
extern void __rmonSendData(char*, u32);
extern s32 __rmonRCPrunning(void);
extern void __rmonStepRCP(void);
extern u32 rmonSavedSpPc;
extern u32 rmonSavedSpImemWord;
extern u32 rmonSavedSpDmem0;
extern u32 rmonSavedSpDmem1;
extern u32 rmonSavedSpDmem2;
extern u32 rmonSavedSpDmem3;

/* Debug monitor request: saves the RSP state, dumps the 32 vector registers one at a time by executing a store instruction in IMEM, then restores the saved state. */ /* Debug monitor request: saves the RSP state, dumps the 32 vector registers one at a time by executing a store instruction in IMEM, then restores the saved state. */ s32 __rmonGetVRegs(KKObjectRequest* request) {
    KKObjectEvent replyHeader;
    u8 vregBuffer[0x200];
    s32 i;
    s32 bytesSent;
    s32 size;
    u8* sizeBytePtr;
    u32 instrWord;

    if (__rmonRCPrunning() != 0) {
        return -4;
    }
    replyHeader.object = request->object;
    replyHeader.header.code = request->header.code;
    replyHeader.header.error = 0;
    replyHeader.header.length = 0x210;
    size = 0x210;
    sizeBytePtr = (u8*)&size;
    bytesSent = 0;
    do {
        bytesSent += __osRdbSend(sizeBytePtr + bytesSent, 4 - bytesSent, 8);
    } while (bytesSent < 4);
    __rmonSendHeader(&replyHeader.header, 0x10, 1);
    rmonSavedSpPc = rmonReadRcpWord(0x04080000);
    rmonSavedSpImemWord = rmonReadRcpWord(0x04001000);
    rmonSavedSpDmem0 = rmonReadRcpWord(0x04000000);
    rmonSavedSpDmem1 = rmonReadRcpWord(0x04000004);
    rmonSavedSpDmem2 = rmonReadRcpWord(0x04000008);
    rmonSavedSpDmem3 = rmonReadRcpWord(0x0400000C);
    for (i = 0; i < 32; i++) {
        instrWord = 0xE8000000;
        instrWord |= (i & 0x1F) << 16;
        instrWord &= 0xFFFF07FF;
        instrWord |= 0x2000;
        rmonWriteWordWhenSpIdle(0x04001000, instrWord);
        rmonWriteWordWhenSpIdle(0x04080000, 0);
        __rmonStepRCP();
        __rmonSendData((char*)0x04000000, 0x10);
    }
    rmonWriteWordWhenSpIdle(0x04000000, rmonSavedSpDmem0);
    rmonWriteWordWhenSpIdle(0x04000004, rmonSavedSpDmem1);
    rmonWriteWordWhenSpIdle(0x04000008, rmonSavedSpDmem2);
    rmonWriteWordWhenSpIdle(0x0400000C, rmonSavedSpDmem2);
    rmonWriteWordWhenSpIdle(0x04001000, rmonSavedSpImemWord);
    rmonWriteWordWhenSpIdle(0x04080000, rmonSavedSpPc);
    return 0;
}



