#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* identical to func_80281B48 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800869E0 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EF10 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078970 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osContRamRead in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} OSPifRam;
typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 addrh;
    u8 addrl;
    u8 data[32];
    u8 datacrc;
} __OSContRamReadFormat;
extern u8 __osContLastCmd;
extern s32 contLastChannel;
extern OSPifRam osPifRam;
s32 __osContAddressCrc(u32);
u8 __osContDataCrc(void *);
s32 __osSiGetAccess();
s32 __osSiRelAccess();
s32 __osSiRawStartDma();
s32 func_8007ACA0();
u32 getPakStatus();
s32 osRecvMesg(s32, s32, s32);

/* Reads one 32-byte block from controller-pak RAM at ramAddr into dstBuf, building the PIF command block in osPifRam (reused when the same channel was used last). Retries up to 3 times on a bad data CRC, then returns the result (0 ok, 1 error, 4 retry exhausted, or the error from getPakStatus). */
u32 func_8007C6D0(s32 msgQueue, s32 channel, u16 ramAddr, s32 dstBuf)
{
    u32 result;
    s32 i;
    u8 *pifCmd;
    s32 retriesLeft;

    result = 0;
    pifCmd = (u8 *)&osPifRam;
    retriesLeft = 2;
    __osSiGetAccess();
    if (__osContLastCmd != 2 || contLastChannel != channel) {
        __osContLastCmd = 2;
        contLastChannel = channel;
        for (i = 0; i < channel; i++) {
            *pifCmd++ = 0;
        }
        osPifRam.pifstatus = 1;
        ((__OSContRamReadFormat *)pifCmd)->dummy = 0xFF;
        ((__OSContRamReadFormat *)pifCmd)->txsize = 3;
        ((__OSContRamReadFormat *)pifCmd)->rxsize = 0x21;
        ((__OSContRamReadFormat *)pifCmd)->cmd = 2;
        ((__OSContRamReadFormat *)pifCmd)->datacrc = 0xFF;
        pifCmd[sizeof(__OSContRamReadFormat)] = 0xFE;
    } else {
        pifCmd += channel;
    }
    ((__OSContRamReadFormat *)pifCmd)->addrh = ramAddr >> 3;
    ((__OSContRamReadFormat *)pifCmd)->addrl = __osContAddressCrc(ramAddr) | (ramAddr << 5);
    __osSiRawStartDma(1, &osPifRam);
    osRecvMesg(msgQueue, 0, 1);
    do {
        __osSiRawStartDma(0, &osPifRam);
        osRecvMesg(msgQueue, 0, 1);
        result = (((__OSContRamReadFormat *)pifCmd)->rxsize & 0xC0) >> 4;
        if (result == 0) {
            if (__osContDataCrc(((__OSContRamReadFormat *)pifCmd)->data) != ((__OSContRamReadFormat *)pifCmd)->datacrc) {
                result = getPakStatus(msgQueue, channel);
                if (result != 0) {
                    break;
                }
                result = 4;
            } else {
                func_8007ACA0(((__OSContRamReadFormat *)pifCmd)->data, dstBuf, 0x20);
            }
        } else {
            result = 1;
        }
    } while (result == 4 && retriesLeft-- >= 0);
    __osSiRelAccess();
    return result;
}

