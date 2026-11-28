typedef struct {
    s32 pad[4];
    s32 field;
} SomeStruct;

void func_800886D4(SomeStruct *arg0, s32 arg1) {
    arg0->field = arg1;
}
