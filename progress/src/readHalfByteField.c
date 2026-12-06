typedef struct {
    char pad0[0xBD];
    s8 halfValue;
} HalfByteRecord;

/* Reads one byte from the stream, stores half of it (signed) at record offset 0xBD, and returns the advanced stream pointer. */
u8 *readHalfByteField(void *record, u8 *stream) {
    ((HalfByteRecord *)record)->halfValue = (s8)(*stream++ / 2);
    return stream;
}
