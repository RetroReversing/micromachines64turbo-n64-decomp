void buildRotationMatrix(void *arg0, void *arg1);
s32 func_8004B070(s32 arg0, s32 arg1);
extern char transformSlots[];

void func_800460A8(s32 arg0, s32 arg1) {
    char sp10[0x20];
    s32 temp;

    temp = arg0 * 0x54 + (s32)transformSlots;
    buildRotationMatrix(arg1, sp10);
    func_8004B070(temp, sp10);
}
