// @match Play__9PSIStream
// 0x802D7CCC, 148 bytes: PSIStream::Play(void)
struct PSIStream;
struct PSIStream {
    void Play(void);
    void Unpause(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned char m_8;
    char pad_9[0x7];
    unsigned long m_10;
    char pad_14[0x4];
    unsigned char m_18;
};
void psiSetStreamFrequency(long, long);
void psiStreamPlay(long, long);
void PSIStream::Play(void) {
    unsigned long v1;
    long v2;
    unsigned long v3;
    v1 = m_0;
    if (v1 != 1) {
        if ((long)v1 <= 1) {
            if (v1 == 0) {
                goto L6;
            }
            goto L10;
        }
        if (v1 == 2) {
            goto L9;
        }
        goto L10;
L6:;
        v2 = 16000;
        v3 = m_4;
        if (m_8) {
            v2 = 32000;
        }
        psiSetStreamFrequency(v3, v2);
        psiStreamPlay(m_4, m_10);
        m_18 = 1;
        goto L10;
L9:;
        Unpause();
    }
L10:;
    m_0 = 1;
}
