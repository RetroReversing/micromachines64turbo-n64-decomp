#include "common_room_verified_1236950582394.h"

typedef struct {
    u8 pad00[0xD2];
    s8 fieldD2;
    u8 fieldD3;
} Rec_func_80086340;

u8 *func_80086340(void *arg0, u8 *arg1)
{
    ((Rec_func_80086340 *)arg0)->fieldD3 = (u8)*arg1++;
    ((Rec_func_80086340 *)arg0)->fieldD2 = 0;
    return arg1;
}
