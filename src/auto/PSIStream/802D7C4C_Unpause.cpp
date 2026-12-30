// @match Unpause__9PSIStream
// 0x802D7C4C, 128 bytes: PSIStream::Unpause(void)
struct PSIStream;
struct PSIStream {
    void Unpause(void);
    void Play(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned char m_8;
    char pad_9[0xF];
    signed char m_18;
};
void psiSetStreamFrequency(long, long);
void psiStreamUnPause(long);
void PSIStream::Unpause(void) {
    signed char v1;
    long v2;
    unsigned long v3;
    if (m_0 != 2) {
        return;
    }
    v1 = m_18;
    if (v1) {
        v2 = 16000;
        v3 = m_4;
        if (m_8) {
            v2 = 32000;
        }
        psiSetStreamFrequency(v3, v2);
        psiStreamUnPause(m_4);
        m_0 = 1;
        return;
    }
    m_0 = v1;
    Play();
}
