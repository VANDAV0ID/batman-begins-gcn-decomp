// @match HasDMAFinished__9PSIStream
// 0x802D7644, 104 bytes: PSIStream::HasDMAFinished(void)
struct PSIStream;
struct PSIStream {
    long HasDMAFinished(void);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x1C];
    unsigned char m_24;
    char pad_25[0x3];
    unsigned long m_28;
};
long psiStreamHasMemCpyFinished(long);
long PSIStream::HasDMAFinished(void) {
    if (m_24 == 0) {
        return 1;
    }
    if (psiStreamHasMemCpyFinished(m_4)) {
        m_24 = 0;
        m_28 += 1;
        return 1;
    }
    return 0;
}
