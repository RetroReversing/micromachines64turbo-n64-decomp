#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct { u32 inst1, inst2, inst3, inst4; } __osExceptionVector;

u32 func_80084530(void);
void __osSetSR(u32);
void __osSetFpcCsr(u32);
s32 osSiRawReadIo(s32, s32 *);
s32 writeWordIfSiIdle(s32, s32);
s32 cartReadWord(u32, u32 *);
void osWritebackDCache(void *, s32);
void osInvalICache(void *, s32);
void osMapTLBRdb(void);
void bzero(void *, s32);
u64 unsignedDiv64(u64, u64);
extern __osExceptionVector func_8007F720[];
extern u64 D_8009A600;
extern s32 osViClock;
extern s32 osTvType;
extern s32 D_8000030C;
extern u8 D_8000031C[];
extern u32 D_800CCC30;
extern u32 D_80000180, D_80000184, D_80000188, D_80000194, D_80000198, D_8000019C, D_800001A0;

/* Boot-time hardware setup: enables the FPU, installs the exception vector stubs, reads the cart clock, sets the VI clock for the TV type, and copies the boot monitor if present. */ void func_800841F0(void) {
    u32 pifdata;
    u32 clock = 0;

    __osSetSR(func_80084530() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    while (osSiRawReadIo(0x1FC007FC, (s32 *)&pifdata)) {
    }
    while (writeWordIfSiIdle(0x1FC007FC, pifdata | 8)) {
    }
    *(__osExceptionVector *)0x80000000 = *func_8007F720;
    *(__osExceptionVector *)0x80000080 = *func_8007F720;
    *(__osExceptionVector *)0x80000100 = *func_8007F720;
    *(__osExceptionVector *)0x80000180 = *func_8007F720;
    osWritebackDCache((void *)0x80000000, 0x190);
    osInvalICache((void *)0x80000000, 0x190);
    osMapTLBRdb();
    cartReadWord(4, &clock);
    clock &= ~0xF;
    if (clock != 0) {
        D_8009A600 = clock;
    }
    D_8009A600 = D_8009A600 * 3 / 4;
    if (D_8000030C == 0) {
        bzero(D_8000031C, 0x40);
    }
    if (osTvType == 0) {
        osViClock = 0x02F5B2D2;
    } else if (osTvType == 2) {
        osViClock = 0x02E6025C;
    } else {
        osViClock = 0x02E6D354;
    }
    if (!D_800CCC30) {
        int (*fnc)();
        unsigned int *src;
        unsigned int *dst;
        unsigned int monadr;
        volatile unsigned int *mon;
        volatile unsigned int *stat;

        stat = (unsigned *)0xbff08004;
        mon = (unsigned *)0xBFF00000;
        if (*mon != 0x4B4D4300) {
            return;
        }

        src = (unsigned *)(func_8007F720 + 1);
        dst = (unsigned *)0x80000180;
        *dst++ = *src++;
        *dst++ = *src++;
        *dst++ = *src++;
        src += 2;
        dst += 2;
        *dst++ = *src++;
        *dst++ = *src++;
        *dst++ = *src++;
        *dst++ = *src++;

        osWritebackDCache((void *)0x80000180, 0x24);
        osInvalICache((void *)0x80000180, 0x24);

        D_800CCC30 = 1;

        if ((*stat & 0x10) == 0) {
            monadr = *(mon + 1);
            if (monadr != 0xBFF00000) {
                unsigned int *src;
                unsigned int *dst = (unsigned int *)(monadr | 0x20000000);
                unsigned int ct = 0x2000 / 4;

                src = (unsigned int *)0xBFF00000;

                while (ct != 0) {
                    *dst++ = *src++;
                    ct--;
                }
            }
            fnc = (int (*)())(monadr + 8);
            fnc(0x4B4D4300, 0);
        }
    }
}

