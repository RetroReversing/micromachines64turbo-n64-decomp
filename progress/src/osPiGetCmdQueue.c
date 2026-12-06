/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 piDevMgrActive;
extern s32 piDevMgrCmdQueue;

s32 osPiGetCmdQueue(void) {
    if (piDevMgrActive == 0) {
        return 0;
    }
    return piDevMgrCmdQueue;
}
