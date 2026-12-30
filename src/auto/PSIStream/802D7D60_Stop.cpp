// @match Stop__9PSIStream
// 0x802D7D60, 80 bytes: PSIStream::Stop(void)
struct PSIStream;
struct PSIStream {
    void Stop(void);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0xC];
    unsigned long m_14;
    unsigned char m_18;
    char pad_19[0xF];
    unsigned long m_28;
};
void psiStreamStop(long);
void PSIStream::Stop(void) {
    if (m_0) {
        psiStreamStop(m_4);
    }
    m_14 = 0;
    m_28 = 0;
    m_18 = 0;
    m_0 = 0;
}
