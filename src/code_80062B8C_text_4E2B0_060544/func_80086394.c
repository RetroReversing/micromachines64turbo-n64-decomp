#include "common_room_verified_1236950582395.h"

typedef struct {
    char pad0[0xBD];
    s8 mBD;
} Rec_func_80086394_arg0;

u8 *func_80086394(void *arg0, u8 *arg1) {
    ((Rec_func_80086394_arg0 *)arg0)->mBD = (s8)(*arg1++ / 2);
    return arg1;
}
