#include "common_room_verified_1236950582540.h"

extern char D_8009ABB4[];

s32 func_800907D4(void)
{
    s32 index;
    s32 result;
    s32 *entry;
    result = 0;
    index = 0;
    while (*(s32 *)((index * 4) + D_8009ABB4) != 0) {
        entry = *(s32 **)((index * 4) + D_8009ABB4);
        if (*entry > result) {
            result = *entry;
        }
        index++;
    }
    return result;
}
