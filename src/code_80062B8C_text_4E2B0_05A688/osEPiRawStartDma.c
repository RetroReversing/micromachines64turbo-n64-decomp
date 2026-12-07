#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_80021AC0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094CA0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007C20 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C2A0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004FAF0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80284908 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800486C0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025490 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006F720 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800859B0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to PiRawStartDma in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005B7B0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B3990 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074BC0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098B40 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037A50 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035740 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u8 *D_8009A2E0[]; extern s32 D_A4600000; extern s32 osVirtualToPhysical(void*);

/* Starts a PI DMA. s0 is the device/domain record (domain at +9, timing bytes at
 * +5..+8, cart address word at +12). D_8009A2E0[domain] caches the last record
 * programmed for that domain; the timing registers are only rewritten when a
 * byte changed. Then DRAM address (PI_DRAM_ADDR), cart address (PI_CART_ADDR) and
 * length (PI_WR_LEN for s1 == 0, PI_RD_LEN for s1 == 1) are written. s3 is the
 * byte count. Returns 0, or -1 for a bad direction. */
/* Starts a PI DMA for a device record: reprograms only the timing registers that changed, then writes the DRAM address, cart address and length. Returns 0, or -1 for a bad direction. */ s32 osEPiRawStartDma(u8 *record,s32 direction,s32 cartAddrBits,void *dramAddr,s32 byteCount){
u32 domain;u8 *cached;u32 cachedByte8;volatile u32 *timingReg;
if(*(volatile u32*)0xa4600010&3)do{}while(*(volatile u32*)0xa4600010&3);
domain=record[9];cached=D_8009A2E0[domain];
if(cached!=record){
 if(domain==0){
 if(cached[5]!=record[5])*(volatile u32*)0xa4600014=record[5];
 if(cached[6]!=record[6])*(volatile u32*)0xa460001c=record[6];
 if(cached[7]!=record[7])*(volatile u32*)0xa4600020=record[7]; cachedByte8=cached[8];cached=(u8 *)(u32)record[8];if(cachedByte8!=(u32)cached){timingReg=(volatile u32*)0xa4600018;goto writeTiming;}
 }else{
 if(cached[5]!=record[5])*(volatile u32*)0xa4600024=record[5];
 if(cached[6]!=record[6])*(volatile u32*)0xa460002c=record[6];
 if(cached[7]!=record[7])*(volatile u32*)0xa4600030=record[7];
 cachedByte8=cached[8];cached=(u8 *)(u32)record[8];if(cachedByte8!=(u32)cached){timingReg=(volatile u32*)0xa4600028;goto writeTiming;}
 }
 goto done;
 writeTiming:*timingReg=(u32)cached;
 done:D_8009A2E0[domain]=record;
}
*(volatile u32*)0xa4600000=osVirtualToPhysical(dramAddr);
*(volatile u32*)0xa4600004=(*(u32*)(record+12)|cartAddrBits)&0x1fffffff;
{ volatile u32 *lenReg;
switch(direction){case 0:lenReg=(volatile u32*)0xa460000c;break;case 1:lenReg=(volatile u32*)0xa4600008;break;default:return -1;}
*lenReg=byteCount-1;return 0; }
}

