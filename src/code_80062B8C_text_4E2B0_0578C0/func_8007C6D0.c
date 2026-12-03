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
extern u8 D_800C68F0;
extern s32 D_8009A3C0;
extern OSPifRam D_800C6A00;
s32 __osContAddressCrc(u32);
u8 __osContDataCrc(void *);
s32 func_800774C4();
s32 func_80077530();
s32 __osSiRawStartDma();
s32 func_8007ACA0();
u32 func_8007F290();
s32 osRecvMesg(s32, s32, s32);

/* Reads one 32-byte block from controller-pak RAM at 'address' into 'buffer',
 * building the PIF command block in D_800C6A00 (reused when the same channel
 * was used last). Retries up to 3 times on a bad data CRC, then returns the
 * result (0 ok, 1 error, 4 retry exhausted, or the error from func_8007F290). */
u32 func_8007C6D0(s32 mq, s32 channel, u16 address, s32 buffer)
{
    u32 res;
    s32 i;
    u8 *cmd;
    s32 tries;

    res = 0;
    cmd = (u8 *)&D_800C6A00;
    tries = 2;
    func_800774C4();
    if (D_800C68F0 != 2 || D_8009A3C0 != channel) {
        D_800C68F0 = 2;
        D_8009A3C0 = channel;
        for (i = 0; i < channel; i++) {
            *cmd++ = 0;
        }
        D_800C6A00.pifstatus = 1;
        ((__OSContRamReadFormat *)cmd)->dummy = 0xFF;
        ((__OSContRamReadFormat *)cmd)->txsize = 3;
        ((__OSContRamReadFormat *)cmd)->rxsize = 0x21;
        ((__OSContRamReadFormat *)cmd)->cmd = 2;
        ((__OSContRamReadFormat *)cmd)->datacrc = 0xFF;
        cmd[sizeof(__OSContRamReadFormat)] = 0xFE;
    } else {
        cmd += channel;
    }
    ((__OSContRamReadFormat *)cmd)->addrh = address >> 3;
    ((__OSContRamReadFormat *)cmd)->addrl = __osContAddressCrc(address) | (address << 5);
    __osSiRawStartDma(1, &D_800C6A00);
    osRecvMesg(mq, 0, 1);
    do {
        __osSiRawStartDma(0, &D_800C6A00);
        osRecvMesg(mq, 0, 1);
        res = (((__OSContRamReadFormat *)cmd)->rxsize & 0xC0) >> 4;
        if (res == 0) {
            if (__osContDataCrc(((__OSContRamReadFormat *)cmd)->data) != ((__OSContRamReadFormat *)cmd)->datacrc) {
                res = func_8007F290(mq, channel);
                if (res != 0) {
                    break;
                }
                res = 4;
            } else {
                func_8007ACA0(((__OSContRamReadFormat *)cmd)->data, buffer, 0x20);
            }
        } else {
            res = 1;
        }
    } while (res == 4 && tries-- >= 0);
    func_80077530();
    return res;
}

