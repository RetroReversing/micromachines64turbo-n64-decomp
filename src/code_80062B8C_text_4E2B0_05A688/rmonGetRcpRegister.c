#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80024BA0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rmonGetRcpRegister in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080F70 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076F80 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rmonGetRcpRegister in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in rmonGetRcpRegister in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
s32 __rmonRCPrunning(void);
void __rmonStepRCP(void);
u32 __rmonReadWordAt(u32 *addr);
void __rmonWriteWordTo(u32 *addr, u32 data);
extern u32 D_800CB710;
extern u32 D_800CB714;
extern u32 D_800CB718[4];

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
    __rmonWriteWordTo((u32 *) 0x04001000, inst.everything);
    __rmonWriteWordTo((u32 *) 0x04080000, 0);
}

static inline void SetUpForRCPop(int isVector) {
    D_800CB710 = __rmonReadWordAt((u32 *) 0x04080000);
    D_800CB714 = __rmonReadWordAt((u32 *) 0x04001000);
    D_800CB718[0] = __rmonReadWordAt((u32 *) 0x04000000);
    if (isVector) {
        D_800CB718[1] = __rmonReadWordAt((u32 *) (0x04000000 + 0x4));
        D_800CB718[2] = __rmonReadWordAt((u32 *) (0x04000000 + 0x8));
        D_800CB718[3] = __rmonReadWordAt((u32 *) (0x04000000 + 0xC));
    }
}

static inline void CleanupFromRCPop(int isVector) {
    __rmonWriteWordTo((u32 *) 0x04000000, D_800CB718[0]);
    if (isVector) {
        __rmonWriteWordTo((u32 *) (0x04000000 + 0x4), D_800CB718[1]);
        __rmonWriteWordTo((u32 *) (0x04000000 + 0x8), D_800CB718[2]);
        __rmonWriteWordTo((u32 *) (0x04000000 + 0xC), D_800CB718[2]);
    }
    __rmonWriteWordTo((u32 *) 0x04001000, D_800CB714);
    __rmonWriteWordTo((u32 *) 0x04080000, D_800CB710);
}

/* Reads register regNumber through the RCP scalar unit: saves the SP state and DMEM words,
 * runs one SU load into the DMEM word, reads the result, then restores the saved state.
 * Returns 0 if the RSP is running. */
u32 rmonGetRcpRegister(int regNumber) {
    u32 contents;

    if (__rmonRCPrunning()) {
        return 0;
    }

    SetUpForRCPop(0);
    LoadStoreSU(43, regNumber);
    __rmonStepRCP();
    contents = __rmonReadWordAt((u32 *) 0x04000000);
    CleanupFromRCPop(0);

    return contents;
}
