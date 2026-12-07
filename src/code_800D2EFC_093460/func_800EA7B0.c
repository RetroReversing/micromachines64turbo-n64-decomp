#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Scans a record from offset 2 up to the 0x2A terminator and writes the offset of each field start into the index array. */ void func_800EA7B0(u8 *record, s16 *fieldIndex) {
    s16 pos;
    u8 byte;
    u8 atFieldStart;
    s16 *outEntry;

    pos = 2;
    outEntry = fieldIndex;
    byte = record[2];
    atFieldStart = 1;
    if (byte == 0x2A) {
        return;
    }
    do {
        if (atFieldStart) {
            *outEntry = pos;
            outEntry++;
            atFieldStart = 0;
        }
        if (byte == 0) {
            pos += 2;
            atFieldStart = 1;
        }
        pos += 1;
        byte = record[pos];
    } while (byte != 0x2A);
}

