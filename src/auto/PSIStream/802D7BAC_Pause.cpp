// @match Pause__9PSIStream
// 0x802D7BAC, 68 bytes: PSIStream::Pause(void)
struct PSIStream;
struct PSIStream {
    void Pause(void);
    unsigned long m_0;
    unsigned long m_4;
};
void psiStreamPause(long);
void PSIStream::Pause(void) {
    if (m_0 == 2) {
        return;
    }
    psiStreamPause(m_4);
    m_0 = 2;
}
