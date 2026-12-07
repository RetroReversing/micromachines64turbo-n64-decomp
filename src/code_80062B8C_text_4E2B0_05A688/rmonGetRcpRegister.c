#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_80024BA0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rmonGetRcpRegister in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080F70 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076F80 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rmonGetRcpRegister in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in rmonGetRcpRegister in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
s32 __rmonRCPrunning(void);
void __rmonStepRCP(void);
u32 rmonReadRcpWord(u32 *addr);
void rmonWriteWordWhenSpIdle(u32 *addr, u32 data);
extern u32 rmonSavedSpPc;
extern u32 rmonSavedSpImemWord;
extern u32 rmonSavedSpDmem0[4];

typedef union {
    u32 everything;
    struct {
        int opcode : 6;
        int base : 5;
        int rt : 5;
        int offset : 16;
    } scalarop;
    struct {
        int opcode : 6;
        int base : 5;
        int rt : 5;
        int size : 5;
        int element : 4;
        int offset : 7;
    } vectorop;
} INSTRUCTION;

static inline void LoadStoreSU(int opcode, int regno) {
    INSTRUCTION inst;

    inst.everything = 0;
    inst.scalarop.opcode = opcode;
    inst.scalarop.rt = regno;
    rmonWriteWordWhenSpIdle((u32 *) 0x04001000, inst.everything);
    rmonWriteWordWhenSpIdle((u32 *) 0x04080000, 0);
}

static inline void SetUpForRCPop(int isVector) {
    rmonSavedSpPc = rmonReadRcpWord((u32 *) 0x04080000);
    rmonSavedSpImemWord = rmonReadRcpWord((u32 *) 0x04001000);
    rmonSavedSpDmem0[0] = rmonReadRcpWord((u32 *) 0x04000000);
    if (isVector) {
        rmonSavedSpDmem0[1] = rmonReadRcpWord((u32 *) (0x04000000 + 0x4));
        rmonSavedSpDmem0[2] = rmonReadRcpWord((u32 *) (0x04000000 + 0x8));
        rmonSavedSpDmem0[3] = rmonReadRcpWord((u32 *) (0x04000000 + 0xC));
    }
}

static inline void CleanupFromRCPop(int isVector) {
    rmonWriteWordWhenSpIdle((u32 *) 0x04000000, rmonSavedSpDmem0[0]);
    if (isVector) {
        rmonWriteWordWhenSpIdle((u32 *) (0x04000000 + 0x4), rmonSavedSpDmem0[1]);
        rmonWriteWordWhenSpIdle((u32 *) (0x04000000 + 0x8), rmonSavedSpDmem0[2]);
        rmonWriteWordWhenSpIdle((u32 *) (0x04000000 + 0xC), rmonSavedSpDmem0[2]);
    }
    rmonWriteWordWhenSpIdle((u32 *) 0x04001000, rmonSavedSpImemWord);
    rmonWriteWordWhenSpIdle((u32 *) 0x04080000, rmonSavedSpPc);
}

/* Reads register regNumber through the RCP scalar unit: saves the SP state and DMEM words,
 * runs one SU load into the DMEM word, reads the result, then restores the saved state.
 * Returns 0 if the RSP is running. */
/* Reads register regNumber through the RCP scalar unit: saves the SP state and DMEM words, runs one SU load into the DMEM word, reads the result, then restores the saved state. Returns 0 if the RSP is running. */ u32 rmonGetRcpRegister(int regNumber) {
    u32 contents;

    if (__rmonRCPrunning()) {
        return 0;
    }

    SetUpForRCPop(0);
    LoadStoreSU(43, regNumber);
    __rmonStepRCP();
    contents = rmonReadRcpWord((u32 *) 0x04000000);
    CleanupFromRCPop(0);

    return contents;
}
