#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to func_80024C74 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonGetSRegs in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081044 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077054 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonGetSRegs in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __rmonGetSRegs in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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
} KKCpSregEvent;

u32 rmonReadRcpWord(u32 *addr);
void rmonWriteWordWhenSpIdle(u32 *addr, u32 val);
int __rmonRCPrunning(void);
void __rmonStepRCP(void);
void __rmonSendReply(KKHeader *const block, u32 blockSize, u32 replyType);
extern u32 rmonSavedSpPc;
extern u32 rmonSavedSpImemWord;
extern u32 rmonSavedSpDmem0;

/* Debug monitor request: reads all 32 RSP scalar registers (by storing each via a temporary SW instruction in IMEM) and the SP control registers, then sends them as a reply. Fails with -4 if the RSP is running. */ s32 __rmonGetSRegs(KKHeader *req) {
    register KKObjectRequest *request = (KKObjectRequest *)req;
    KKCpSregEvent reply;
    int regno;
    u32 inst;

    if (__rmonRCPrunning()) {
        return -4;
    }

    reply.tid = request->object;
    reply.header.code = request->header.code;
    reply.header.error = 0;

    rmonSavedSpPc = rmonReadRcpWord((u32 *)0x04080000);
    rmonSavedSpImemWord = rmonReadRcpWord((u32 *)0x04001000);
    rmonSavedSpDmem0 = rmonReadRcpWord((u32 *)0x04000000);
    for (regno = 0; regno < 32; regno++) {
        inst = 0xAC000000;
        inst |= (regno & 0x1F) << 16;
        rmonWriteWordWhenSpIdle((u32 *)0x04001000, inst);
        rmonWriteWordWhenSpIdle((u32 *)0x04080000, 0);
        __rmonStepRCP();
        reply.registers.sregs[regno] = rmonReadRcpWord((u32 *)0x04000000);
    }
    rmonWriteWordWhenSpIdle((u32 *)0x04000000, rmonSavedSpDmem0);
    rmonWriteWordWhenSpIdle((u32 *)0x04001000, rmonSavedSpImemWord);
    rmonWriteWordWhenSpIdle((u32 *)0x04080000, rmonSavedSpPc);

    reply.registers.sp_dram_addr = rmonReadRcpWord((u32 *)0x04040004);
    reply.registers.sp_mem_addr = rmonReadRcpWord((u32 *)0x04040000);
    reply.registers.sp_rd_len = rmonReadRcpWord((u32 *)0x04040008);
    reply.registers.sp_pc = rmonReadRcpWord((u32 *)0x04080000) + 0x04001000;
    reply.registers.sp_wr_len = rmonReadRcpWord((u32 *)0x0404000C);
    reply.registers.sp_status = rmonReadRcpWord((u32 *)0x04040010);
    reply.registers.sp_dma_full = rmonReadRcpWord((u32 *)0x04040014);
    reply.registers.sp_dma_busy = rmonReadRcpWord((u32 *)0x04040018);

    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}



