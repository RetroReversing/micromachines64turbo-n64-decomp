void appendTextString(u8 *);
extern u8 pakNotConnectedMsg[];
extern u8 pakChangedMsg[];
extern u8 pakCorruptedMsg[];
extern u8 pakDataFullMsg[];
extern u8 pakFileFullMsg[];
extern u8 pakReconnectMsg[];
extern u8 pakNotAPakMsg[];
extern u8 pakFatalErrorMsg[];
extern u8 pakFileExistsMsg[];

/* Appends the controller-pak status message for msgId to the text buffer; unknown IDs append nothing. */ void appendPakStatusMessage(s32 msgId) {
    switch (msgId) {
    case 1:
        appendTextString(pakNotConnectedMsg);
        break;
    case 2:
        appendTextString(pakChangedMsg);
        break;
    case 3:
        appendTextString(pakCorruptedMsg);
        break;
    case 7:
        appendTextString(pakDataFullMsg);
        break;
    case 8:
        appendTextString(pakFileFullMsg);
        break;
    case 4:
        appendTextString(pakReconnectMsg);
        break;
    case 11:
        appendTextString(pakNotAPakMsg);
        break;
    case 10:
        appendTextString(pakFatalErrorMsg);
        break;
    case 9:
        appendTextString(pakFileExistsMsg);
        break;
    }
}
