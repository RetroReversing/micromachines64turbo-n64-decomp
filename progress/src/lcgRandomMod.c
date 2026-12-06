extern u32 gRandomSeed;

/* Advances the LCG random seed and returns the new value reduced modulo the given limit. */
u32 lcgRandomMod(u32 limit) {
    u32 nextSeed;

    nextSeed = (gRandomSeed * 0x41C64E6D) + 0x3039;
    gRandomSeed = nextSeed;
    return nextSeed % limit;
}
