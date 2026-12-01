#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80025F20 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSendData in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082140 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078150 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSendData in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in rmonSendData in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* Sends a buffer to the debug host one 32-bit word at a time. Addresses in the
   RSP register range (0x04000000-0x04FFFFFF) need a special read, so they take a
   separate path. */
void func_80083260(char *data, int length) {
    int *p = (int *)data;
    unsigned int wordCount = ((unsigned int)length + 3) >> 2;
    int word;
    int tmpWord;
    if (!((unsigned int)data & 3)) {
        while (wordCount--) {
            if ((unsigned int)p >= 0x04000000U && (unsigned int)p < 0x05000000U) {
                func_800834E0(p++, &word);
                __rmonIOputw(word);
            } else {
                __rmonIOputw(*p++);
            }
        }
    } else {
        while (wordCount--) {
            __rmonMemcpy(&tmpWord, p, 4);
            __rmonIOputw(tmpWord);
            p++;
        }
    }
    __rmonIOflush();
}
