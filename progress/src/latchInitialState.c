typedef struct {
    u8 pad00[0x40];
    s32 initialValue;
    u8 pad44[0x50];
    s32 savedValue;
    u8 pad98[0x25];
    u8 flagsBD;
    u8 padBE[0x1B];
    s8 dataD9;
    u8 flagsDA;
} ObjectStateRec;

/* Copies the initial value into the saved slot, clears byte 0xD9, and latches bit 0x40 of flags 0xBD into byte 0xDA. */
void latchInitialState(void *obj)
{
    ((ObjectStateRec *)obj)->savedValue = ((ObjectStateRec *)obj)->initialValue;
    ((ObjectStateRec *)obj)->dataD9 = 0;
    ((ObjectStateRec *)obj)->flagsDA = ((ObjectStateRec *)obj)->flagsBD & 0x40;
}
