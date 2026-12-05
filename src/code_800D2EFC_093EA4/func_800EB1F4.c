#include "common.h"

extern char D_80125FA0[];

s32 func_800EB1F4(s32 arg0) {
    while (D_80125FA0[arg0] == 0) {
        arg0 = (arg0 + 1) % 8;
    }
    return arg0;
}
