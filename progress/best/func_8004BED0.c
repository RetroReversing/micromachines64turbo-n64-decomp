/* adapted from similar verified C in func_8004BC40 in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
/* identical to func_8004BBF0 (matched), with its names changed by decompdecomp */
typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct D_800B37E0;
void func_8004BED0(CopyStruct *arg0) {
    D_800B37E0 = *arg0;
}
