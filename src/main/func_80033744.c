#include "common_room_verified_1236950581426.h"

extern u8 *D_800AF6B0;
void func_80033744(u8 * volatile arg0)
{
    D_800AF6B0--;
    while (*arg0) {
        *D_800AF6B0++ = *arg0++;
    }
    *D_800AF6B0++ = 0;
}
