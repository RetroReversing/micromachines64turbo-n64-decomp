extern volatile s32 spinCounter;

/* Busy-waits for count iterations of a volatile counter, for short hardware settling delays. */
void spinDelay(s32 count) {
    spinCounter = 0;
    while (spinCounter < count) {
        spinCounter++;
    }
}
