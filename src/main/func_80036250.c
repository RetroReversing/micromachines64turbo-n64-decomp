#include "common_room_verified_1236950581450.h"

s8 func_800360B8(u8);
void func_80036250(u8 *arg0, s8 *arg1) {
    if (arg0 != NULL) {
        while (*arg0 != 0) {
            *arg1++ = func_800360B8(*arg0++);
        }
    }
    *arg1 = 0;
}
