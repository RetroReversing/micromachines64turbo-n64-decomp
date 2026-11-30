/* identical to osCreatePiManager in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_8009A2C0;
extern void *D_8009A2C4, *D_8009A2C8, *D_8009A2CC, *D_8009A2D0, *D_8009A2D4, *D_8009A2D8;
extern s32 D_8009A2F0;
extern u8 gGameState[], gOrderState[];
extern u8 D_800C5540[], D_800C66F0[], D_800C6708[], D_800C6810[];
extern void __osDevMgrMain(void), func_800778B0(void), osEPiRawStartDma(void), func_800777F0(void);
extern s32 func_800841D0(s32), func_80077D40(void), __osDisableInt(void), __osRestoreInt(s32);
extern s32 osCreateMesgQueue(void *, void *, s32), osCreateThread(void *, s32, void (*)(void), void *, void *, s32), osStartThread(void *), osSetEventMesg(s32, void *, s32), osSetThreadPri(s32, s32);

/* Starts the PI manager once: saves the PI timing, creates the command and event queues,
 * the PI access queue, and the dev manager thread at priority pri. */
void osCreatePiManager(s32 pri, void *cmdQueue, void *cmdBuf, s32 cmdMsgCnt) {
    s32 *initialized = &D_8009A2C0;
    s32 prevPri, savedMask, restorePri;
    void *eventQueue, *thread;

    if (*initialized) return;
    func_800777F0();
    osCreateMesgQueue(cmdQueue, cmdBuf, cmdMsgCnt);
    eventQueue = D_800C66F0;
    osCreateMesgQueue(eventQueue, D_800C6708, 1);
    if (D_8009A2F0 == 0) func_80077D40();
    osSetEventMesg(8, eventQueue, 0x22222222);
    restorePri = -1;
    prevPri = func_800841D0(0);
    if (prevPri < pri) {
        restorePri = prevPri;
        osSetThreadPri(0, pri);
    }
    savedMask = __osDisableInt();
    thread = D_800C5540;
    *initialized = 1;
    D_8009A2D0 = gOrderState + 0x87A8;
    D_8009A2D4 = func_800778B0;
    D_8009A2D8 = osEPiRawStartDma;
    D_8009A2CC = eventQueue;
    D_8009A2C4 = thread;
    D_8009A2C8 = cmdQueue;
    osCreateThread(thread, 0, __osDevMgrMain, initialized, gGameState + 0x57B0, pri);
    osStartThread(thread);
    __osRestoreInt(savedMask);
    if (restorePri != -1) osSetThreadPri(0, restorePri);
}
