#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_80024E0C in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSetSRegs in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800811DC in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800771EC in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSetSRegs in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __rmonSetSRegs in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 length;
    u8 code;
    s8 type;
    s16 error;
    u8 rev;
    u8 method;
    s16 notused;
} KKHeader;
typedef struct {
    KKHeader header;
    s32 object;
} KKObjectRequest;
typedef struct {
    KKHeader header;
    s32 tid;
    struct {
        u32 sregs[32];
        u32 sp_dram_addr;
        u32 sp_mem_addr;
        u32 sp_rd_len;
        u32 sp_pc;
        u32 sp_wr_len;
        u32 sp_status;
        u32 sp_dma_full;
        u32 sp_dma_busy;
    } registers;
} KKCpScalarRegsetRequest;
typedef struct {
    KKHeader header;
    s32 object;
} KKObjectEvent;

u32 rmonReadRcpWord(u32 *addr);
void rmonWriteWordWhenSpIdle(u32 *addr, u32 val);
int __rmonRCPrunning(void);
void __rmonStepRCP(void);
void __rmonSendReply(KKHeader *const block, u32 blockSize, u32 replyType);
extern u32 rmonSavedSpPc;
extern u32 rmonSavedSpImemWord;
extern u32 rmonSavedSpDmem0;

/* Writes the 32 scalar registers and SP state the debugger sent into the RSP through DMEM and IMEM, restores the saved RSP state, then sends the reply. Returns -4 if the RSP is still running. */ /* Writes the 32 scalar registers and SP state the debugger sent into the RSP through DMEM and IMEM, restores the saved RSP state, then sends the reply. Returns -4 if the RSP is still running. */ s32 __rmonSetSRegs(KKHeader *req) {
    register KKCpScalarRegsetRequest *request = (KKCpScalarRegsetRequest *)req;
    KKObjectEvent replyEvent;
    int sregIndex;
    u32 lwInstr;

    if (__rmonRCPrunning()) {
        return -4;
    }

    rmonSavedSpPc = rmonReadRcpWord((u32 *)0x04080000);
    rmonSavedSpImemWord = rmonReadRcpWord((u32 *)0x04001000);
    rmonSavedSpDmem0 = rmonReadRcpWord((u32 *)0x04000000);
    for (sregIndex = 0; sregIndex < 32; sregIndex++) {
        rmonWriteWordWhenSpIdle((u32 *)0x04000000, request->registers.sregs[sregIndex]);
        lwInstr = 0x8C000000;
        lwInstr |= (sregIndex & 0x1F) << 16;
        rmonWriteWordWhenSpIdle((u32 *)0x04001000, lwInstr);
        rmonWriteWordWhenSpIdle((u32 *)0x04080000, 0);
        __rmonStepRCP();
    }
    rmonWriteWordWhenSpIdle((u32 *)0x04000000, rmonSavedSpDmem0);
    rmonWriteWordWhenSpIdle((u32 *)0x04001000, rmonSavedSpImemWord);
    rmonWriteWordWhenSpIdle((u32 *)0x04080000, rmonSavedSpPc);

    rmonWriteWordWhenSpIdle((u32 *)0x04040004, request->registers.sp_dram_addr);
    rmonWriteWordWhenSpIdle((u32 *)0x04040000, request->registers.sp_mem_addr);
    rmonWriteWordWhenSpIdle((u32 *)0x04080000, request->registers.sp_pc & 0xFFF);
    rmonWriteWordWhenSpIdle((u32 *)0x0404000C, request->registers.sp_wr_len);
    rmonWriteWordWhenSpIdle((u32 *)0x04040010, request->registers.sp_status);

    replyEvent.object = request->tid;
    replyEvent.header.code = request->header.code;
    replyEvent.header.error = 0;
    __rmonSendReply(&replyEvent.header, sizeof(replyEvent), 1);
    return 0;
}


