#include "decompdecomp_sync_504187d70e36a4da210d.h"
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
/* Sends a buffer to the debug host one 32-bit word at a time, reading RSP-range addresses through the special path. */ void __rmonSendData(char *data, int length) {
    int *wordPtr = (int *)data;
    unsigned int wordCount = ((unsigned int)length + 3) >> 2;
    int rspWord;
    int tmpWord;
    if (!((unsigned int)data & 3)) {
        while (wordCount--) {
            if ((unsigned int)wordPtr >= 0x04000000U && (unsigned int)wordPtr < 0x05000000U) {
                osSpRawReadIo(wordPtr++, &rspWord);
                rmonSendWord(rspWord);
            } else {
                rmonSendWord(*wordPtr++);
            }
        }
    } else {
        while (wordCount--) {
            __rmonMemcpy(&tmpWord, wordPtr, 4);
            rmonSendWord(tmpWord);
            wordPtr++;
        }
    }
    __rmonIOflush();
}
