extern u8 *textBufferCursor;

/* Appends a NUL-terminated string to the text buffer at textBufferCursor, overwriting the previous terminator, and leaves a new terminator. */
void appendTextString(u8 * volatile src)
{
    textBufferCursor--;
    while (*src) {
        *textBufferCursor++ = *src++;
    }
    *textBufferCursor++ = 0;
}
