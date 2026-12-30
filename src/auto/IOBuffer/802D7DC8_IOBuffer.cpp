// @match __8IOBuffer
// 0x802D7DC8, 44 bytes: IOBuffer::IOBuffer(void)
struct IOBuffer;
struct IOBuffer {
    IOBuffer(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
};
IOBuffer::IOBuffer(void) {
    m_0 = 0;
    m_4 = 0;
    m_C = 0;
    m_8 = 0;
    m_14 = 0;
    m_10 = 0;
    m_18 = 0;
    m_1C = 0;
}
