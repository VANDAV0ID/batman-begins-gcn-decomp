// @match DetachStream__8IOBuffer
// 0x802D7E5C, 16 bytes: IOBuffer::DetachStream(void)
struct IOBuffer;
struct IOBuffer {
    void DetachStream(void);
    unsigned long m_0;
    char pad_4[0x8];
    unsigned long m_C;
};
void IOBuffer::DetachStream(void) {
    m_C = 0;
    m_0 = 0;
}
