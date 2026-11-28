typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} ContData_8007C4C0;

typedef struct {
    ContData_8007C4C0 entry;
    s32 pad;
} ContBuffer_8007C4C0;

extern u8 D_800C68AC;
extern u8 D_800C68B0[1];

void func_8007C4C0(s8 *arg0, s16 *arg1) {
    ContData_8007C4C0 *data = (ContData_8007C4C0 *) D_800C68B0;
    s16 *outButtons = arg1;
    s8 buttons = 0;
    s32 i = 0;

    if ((s32) D_800C68AC > 0) {
        s32 bit = 1;
        s8 *outStatus = (s8 *) arg1 + 2;
        do {
            ContBuffer_8007C4C0 buffer;
            u32 error;
            u8 status;

            buffer.entry = *data;
            error = (buffer.entry.unk2 & 0xC0) >> 4;
            if (error != 0) {
                goto next;
            }
            outStatus[1] = (buffer.entry.unk2 & 0xC0) >> 4;
            *outButtons = (buffer.entry.unk5 << 8) | buffer.entry.unk4;
            status = buffer.entry.unk6;
            buttons |= bit << i;
            outStatus[0] = status;
next:
            i++;
            data++;
            outStatus += 4;
            outButtons += 2;
        } while (i < (s32) D_800C68AC);
    }
    *arg0 = buttons;
}
