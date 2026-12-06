typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct transformState;
void *func_8004B0A0(void *arg0, void *arg1, CopyStruct *arg2);

void *func_8004B194(void *arg0, CopyStruct *arg1) {
    func_8004B0A0(arg0, arg1, &transformState);
    *arg1 = transformState;
    return arg1;
}
