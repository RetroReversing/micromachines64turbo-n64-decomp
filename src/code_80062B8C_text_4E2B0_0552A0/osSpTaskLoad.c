#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to func_800288C0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DD70 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009FD90 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013E598 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A8F0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ABE90 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EFA0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000AF20 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D390 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A5BE0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051D40 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004CA30 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027FC58 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800769E0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800979F0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007AB00 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB3A0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065E40 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A440 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80130510_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084FF0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DED0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D380 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046470 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A7D0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001DF90 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C2C0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060730 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020B40 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80192C90 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081870 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AD040 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to rspStartTask in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039820 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct RspTask {
    u32 type;
    u32 flags;
    u32 boot;
    u32 bootSize;
    u32 ucode;
    u32 ucodeSize;
    u32 data;
    u32 dataSize;
    u32 stack;
    u32 stackSize;
    u32 output;
    u32 outputSize;
    u32 input;
    u32 inputSize;
    u32 yield;
    u32 yieldSize;
} RspTask;

extern RspTask D_800C6830;

void func_8007ACA0(void *, void *, s32);
u32 osVirtualToPhysical(void *);
void osWritebackDCache(void *, s32);
void writeSpStatus(s32);
s32 __osSpSetPc(u32);
s32 __osSpRawStartDma(s32, u32, void *, u32);
s32 __osSpDeviceBusy(void);

/* Copies the RSP task into the global work block, converts its pointers to physical addresses and boots the RSP. */ void osSpTaskLoad(RspTask *arg0) {
    RspTask *task;

    task = &D_800C6830;
    func_8007ACA0(arg0, task, 0x40);
    if (task->ucode) {
        task->ucode = osVirtualToPhysical((void *)task->ucode);
    }
    if (task->data) {
        task->data = osVirtualToPhysical((void *)task->data);
    }
    if (task->stack) {
        task->stack = osVirtualToPhysical((void *)task->stack);
    }
    if (task->output) {
        task->output = osVirtualToPhysical((void *)task->output);
    }
    if (task->outputSize) {
        task->outputSize = osVirtualToPhysical((void *)task->outputSize);
    }
    if (task->input) {
        task->input = osVirtualToPhysical((void *)task->input);
    }
    if (task->yield) {
        task->yield = osVirtualToPhysical((void *)task->yield);
    }
    if (task->flags & 1) {
        task->data = task->yield;
        task->dataSize = task->yieldSize;
        arg0->flags &= ~1;
        if (task->flags & 4) {
            task->ucode = *(u32 *)((arg0->yield + 0xBFC) | 0xA0000000);
        }
    }
    osWritebackDCache(task, 0x40);
    writeSpStatus(0x2B00);
    do {
    } while (__osSpSetPc(0x04001000) == -1);
    do {
    } while (__osSpRawStartDma(1, 0x04000FC0, task, 0x40) == -1);
    do {
    } while (__osSpDeviceBusy() != 0);
    do {
    } while (__osSpRawStartDma(1, 0x04001000, (void *)task->boot, task->bootSize) == -1);
}

