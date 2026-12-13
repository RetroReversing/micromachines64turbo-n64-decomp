/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 gRacerNameBank;

/* Selects which racer name bank the name-entry screens draw from. */ void setRacerNameBank(s16 bank) {
    gRacerNameBank = bank;
}
