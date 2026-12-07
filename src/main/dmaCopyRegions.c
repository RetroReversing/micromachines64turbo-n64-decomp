#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
u32 func_80027FA0();
s32 func_80028064();
s32 func_8002817C();
s32 func_80028308();
s32 func_800283F4();
s32 func_800284C0();
extern char D_80092170[];
extern char D_80092174[];
extern char D_8F09AC10[];

/* Copies a block in pieces, one per memory region from the region table: each piece uses the copy routine chosen from that region's flags. mode selects the transfer kind. */
void dmaCopyRegions(s32 mode) {
    u32 remaining;
    u32 srcAddr;
    u32 dstAddr;
    u32 chunkSize;
    u32 regionFlags;
    u32 lastAddr;
    s32 regionOffset;
    s32 scanOffset;

    dstAddr = 0xB1FE0000;
    srcAddr = func_80027FA0(0xB1FFFFF4);
    remaining = func_80027FA0(0xB1FFFFF8);
    if (srcAddr > 0xEFFFFFFFU) {
        srcAddr = (u32)(srcAddr + (u32)D_8F09AC10);
    }
    if (remaining != 0) {
        do {
            regionOffset = 0;
            if (*(u32 *)D_80092170 < srcAddr) {
                scanOffset = 0;
                do {
                    scanOffset += 8;
                    regionOffset += 1;
                } while (*(u32 *)(D_80092170 + scanOffset) < srcAddr);
            }
            regionOffset <<= 3;
            lastAddr = srcAddr - 1;
            chunkSize = *(u32 *)(D_80092170 + regionOffset) - lastAddr;
            if (remaining < chunkSize) {
                chunkSize = remaining;
            }
            regionFlags = *(u32 *)(D_80092174 + regionOffset);
            if (!(regionFlags & mode)) {
                if (mode == 1) {
                    func_800283F4(dstAddr, 0, chunkSize);
                }
            } else {
                if (regionFlags & 4) {
                    if (mode == 1) {
                        func_800284C0(dstAddr, srcAddr, chunkSize);
                    } else {
                        func_800284C0(srcAddr, dstAddr, chunkSize);
                    }
                } else if (mode == 1) {
                    func_80028308(dstAddr, srcAddr, chunkSize);
                } else if (regionFlags & 8) {
                    func_8002817C(dstAddr, srcAddr, chunkSize);
                } else {
                    func_80028064(dstAddr, srcAddr, chunkSize);
                }
            }
            dstAddr += chunkSize;
            remaining -= chunkSize;
            srcAddr += chunkSize;
        } while (remaining != 0);
    }
}

