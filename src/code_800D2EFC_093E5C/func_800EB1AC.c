#include "common.h"

/* adapted from similar verified C in func_800EB1F4 (matched), with its names changed by decompdecomp */
extern char D_80125FA0[];

s32 func_800EB1AC(s32 arg0) {
    while (D_80125FA0[arg0] == 0) {
        arg0 = (arg0 + 7) % 8;
    }
    return arg0;
}
