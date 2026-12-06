extern char racerNameBankTable[];
extern s16 racerNameBank;

/* Returns word `index` of the current racer-name bank; each bank is 16 bytes of words in racerNameBankTable. */ s32 getRacerNameBankEntry(s32 index) {
    u8 *bankBase;
    s32 *bankWords;
    s32 bank;
    bank = racerNameBank;
    bankBase = racerNameBankTable;
    bankWords = (s32 *)(bankBase + bank * 0x10);
    return bankWords[index];
}
