#include "decompdecomp_sync_79a72b853d8838a137ae.h"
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
extern u8 D_800C68F0;
extern s32 D_8009A3C0;
extern OSPifRam D_800C6A00;
s32 __osContAddressCrc(u32);
s32 __osContDataCrc(void *);
s32 func_800774C4();
s32 func_80077530();
s32 __osSiRawStartDma();
s32 func_8007ACA0();
u32 func_8007F290();
s32 osRecvMesg(s32, s32, s32);

u32 func_8007D880(s32 mq, s32 channel, u16 address, s32 buffer, s32 arg4)
{
    u32 res;
    s32 i;
    u8 *cmd;
    s32 tries;
    u8 crc;

    res = 0;
    cmd = (u8 *)&D_800C6A00;
    tries = 2;
    if ((arg4 != 1 && address < 7) && address != 0) {
        return 0;
    }
    func_800774C4();
    if (D_800C68F0 != 3 || D_8009A3C0 != channel) {
        D_800C68F0 = 3;
        D_8009A3C0 = channel;
        for (i = 0; i < channel; i++) {
            *cmd++ = 0;
        }
        D_800C6A00.pifstatus = 1;
        ((__OSContRamWriteFormat *)cmd)->dummy = 0xFF;
        ((__OSContRamWriteFormat *)cmd)->txsize = 0x23;
        ((__OSContRamWriteFormat *)cmd)->rxsize = 1;
        ((__OSContRamWriteFormat *)cmd)->cmd = 3;
        ((__OSContRamWriteFormat *)cmd)->datacrc = 0xFF;
        cmd[sizeof(__OSContRamWriteFormat)] = 0xFE;
    } else {
        cmd += channel;
    }
    ((__OSContRamWriteFormat *)cmd)->addrh = address >> 3;
    ((__OSContRamWriteFormat *)cmd)->addrl = __osContAddressCrc(address) | (address << 5);
    func_8007ACA0(buffer, ((__OSContRamWriteFormat *)cmd)->data, 0x20);
    __osSiRawStartDma(1, &D_800C6A00);
    crc = __osContDataCrc(buffer);
    osRecvMesg(mq, 0, 1);
    do {
        __osSiRawStartDma(0, &D_800C6A00);
        osRecvMesg(mq, 0, 1);
        res = (((__OSContRamWriteFormat *)cmd)->rxsize & 0xC0) >> 4;
        if (res == 0) {
            if (crc != ((__OSContRamWriteFormat *)cmd)->datacrc) {
                res = func_8007F290(mq, channel);
                if (res != 0) {
                    break;
                }
                res = 4;
            }
        } else {
            res = 1;
        }
    } while (res == 4 && tries-- >= 0);
    func_80077530();
    return res;
}

