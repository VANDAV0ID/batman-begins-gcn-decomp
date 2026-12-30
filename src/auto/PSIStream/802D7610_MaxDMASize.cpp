// @match MaxDMASize__9PSIStream
// 0x802D7610, 52 bytes: PSIStream::MaxDMASize(void)
struct PSIStream;
struct PSIStream {
    long MaxDMASize(void);
    char pad_0[0x8];
    unsigned char m_8;
    char pad_9[0xB];
    unsigned long m_14;
};
long PSIStream::MaxDMASize(void) {
    long v1;
    long v2;
    unsigned long v3;
    v1 = 3584;
    v2 = 7168;
    if (m_8) {
        v2 = 14336;
    }
    v3 = m_14;
    if ((long)(v3 + 3584) > v2) {
        v1 = v2 - v3;
    }
    return v1;
}
