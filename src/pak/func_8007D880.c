#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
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
} __OSContRamWriteFormat;
extern u8 __osContLastCmd;
extern s32 contLastChannel;
extern OSPifRam osPifRam;
s32 __osContAddressCrc(u32);
s32 __osContDataCrc(void *);
s32 __osSiGetAccess();
s32 __osSiRelAccess();
s32 __osSiRawStartDma();
s32 func_8007ACA0();
u32 getPakStatus();
s32 osRecvMesg(s32, s32, s32);

/* Writes one 32-byte block to controller pak RAM at an address by queuing a PIF command, then retries on CRC mismatch. */
u32 func_8007D880(s32 msgQueue, s32 channel, u16 address, s32 buffer, s32 force)
{
    u32 result;
    s32 i;
    u8 *cmdPtr;
    s32 retries;
    u8 dataCrc;

    result = 0;
    cmdPtr = (u8 *)&osPifRam;
    retries = 2;
    if ((force != 1 && address < 7) && address != 0) {
        return 0;
    }
    __osSiGetAccess();
    if (__osContLastCmd != 3 || contLastChannel != channel) {
        __osContLastCmd = 3;
        contLastChannel = channel;
        for (i = 0; i < channel; i++) {
            *cmdPtr++ = 0;
        }
        osPifRam.pifstatus = 1;
        ((__OSContRamWriteFormat *)cmdPtr)->dummy = 0xFF;
        ((__OSContRamWriteFormat *)cmdPtr)->txsize = 0x23;
        ((__OSContRamWriteFormat *)cmdPtr)->rxsize = 1;
        ((__OSContRamWriteFormat *)cmdPtr)->cmd = 3;
        ((__OSContRamWriteFormat *)cmdPtr)->datacrc = 0xFF;
        cmdPtr[sizeof(__OSContRamWriteFormat)] = 0xFE;
    } else {
        cmdPtr += channel;
    }
    ((__OSContRamWriteFormat *)cmdPtr)->addrh = address >> 3;
    ((__OSContRamWriteFormat *)cmdPtr)->addrl = __osContAddressCrc(address) | (address << 5);
    func_8007ACA0(buffer, ((__OSContRamWriteFormat *)cmdPtr)->data, 0x20);
    __osSiRawStartDma(1, &osPifRam);
    dataCrc = __osContDataCrc(buffer);
    osRecvMesg(msgQueue, 0, 1);
    do {
        __osSiRawStartDma(0, &osPifRam);
        osRecvMesg(msgQueue, 0, 1);
        result = (((__OSContRamWriteFormat *)cmdPtr)->rxsize & 0xC0) >> 4;
        if (result == 0) {
            if (dataCrc != ((__OSContRamWriteFormat *)cmdPtr)->datacrc) {
                result = getPakStatus(msgQueue, channel);
                if (result != 0) {
                    break;
                }
                result = 4;
            }
        } else {
            result = 1;
        }
    } while (result == 4 && retries-- >= 0);
    __osSiRelAccess();
    return result;
}

