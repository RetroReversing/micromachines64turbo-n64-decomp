#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct { u8 f[32]; } CopyStruct8x32;
typedef struct { u8 f[32]; u32 f20; } CopyStruct8x36;

extern u8 gRecordTemplate[36];
extern u8 *gRecordTable;
extern s32 gRecordCount;

/* Copies a 32-byte template from ROM into every record in gRecordTable whose first halfword is 0x1605. */ void func_8004362C(void) {
    CopyStruct8x36 temp;
    u8 *record;
    u32 i = 0;

    *(CopyStruct8x32 *)&temp = *(CopyStruct8x32 *)gRecordTemplate;
    record = gRecordTable;
    if (gRecordCount != 0) {
        do {
            if (*(u16 *)record == 0x1605) {
                u32 j = 0;
                do {
                    record[j] = temp.f[j];
                    j++;
                } while (j < 0x20U);
            }
            i++;
            record += 0x20;
        } while ((u32)gRecordCount > i);
    }
}

