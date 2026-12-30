// @match TryAbort__8IOBuffer
// 0x802D7F60, 40 bytes: IOBuffer::TryAbort(void)
struct IOBuffer;
struct IOBuffer {
    long TryAbort(void);
    unsigned long m_0;
};
long IOBuffer::TryAbort(void) {
    if (m_0 == 0) {
        return 1;
    }
    m_0 = 5;
    return 0;
}
