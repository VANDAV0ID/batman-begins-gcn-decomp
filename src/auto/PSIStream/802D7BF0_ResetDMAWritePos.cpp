// @match ResetDMAWritePos__9PSIStream
// 0x802D7BF0, 92 bytes: PSIStream::ResetDMAWritePos(void)
struct PSIStream;
struct PSIStream {
    void ResetDMAWritePos(void);
    long PlayPos(void);
    char pad_0[0x8];
    unsigned char m_8;
    char pad_9[0xB];
    unsigned long m_14;
    char pad_18[0x10];
    unsigned long m_28;
};
void PSIStream::ResetDMAWritePos(void) {
    long v1;
    long v2;
    m_28 = 0;
    v1 = PlayPos() + 896;
    m_14 = v1;
    v2 = 7168;
    if (m_8) {
        v2 = 14336;
    }
    if (v1 < v2) {
        return;
    }
    m_14 = 0;
}
