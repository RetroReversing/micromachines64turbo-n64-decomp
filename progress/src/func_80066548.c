typedef s32 M2C_UNK;
void captureTimerValue(M2C_UNK *);
void func_80065AD8(void *);
extern M2C_UNK raceStopwatch;
extern u8 raceStopwatchHi[];
extern s8 countdownBeepEnabled;
extern s8 countdownBeepReady;
extern s32 raceStopwatchSnapshot;
void func_80066548(void) {
    captureTimerValue(&raceStopwatch);
    *(s64 *)raceStopwatchHi = 0;
    func_80065AD8(raceStopwatchHi - 8);
    raceStopwatchSnapshot = 0;
    countdownBeepReady = 0;
    countdownBeepEnabled = 0;
}
