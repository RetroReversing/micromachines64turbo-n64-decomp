#include "common.h"

typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct D_800958FC;
void func_8004BBF0(CopyStruct *arg0) {
    D_800958FC = *arg0;
}
