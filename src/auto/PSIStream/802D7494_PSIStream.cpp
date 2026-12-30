// @match __9PSIStreamSc
// 0x802D7494, 184 bytes: PSIStream::PSIStream(signed char)
struct PSIStream;
struct PSIStream {
    PSIStream(signed char);
    static unsigned long m_pSilenceData;
    void Reset(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned char m_8;
    char pad_9[0x3];
    unsigned long m_C;
};
extern "C" long fn_802D72D0(long);
void psiStreamSetToNull(long, char *);
long psiStreamCreatePlaybackBuffer(long, long, long, long, long);
PSIStream::PSIStream(signed char a1) {
    long v1;
    long v2;
    long v3;
    long v4;
    long v5;
    if (PSIStream::m_pSilenceData == 0) {
        v1 = fn_802D72D0(3584);
        PSIStream::m_pSilenceData = v1;
        psiStreamSetToNull(3584, (char *)v1);
    }
    if (a1) {
        m_8 = 1;
        v2 = 32000;
        m_C = 2;
        v3 = 2;
        v4 = 14336;
        v5 = 128;
    } else {
        m_8 = a1;
        m_C = 1;
        v2 = 16000;
        v3 = 1;
        v4 = 7168;
        v5 = 1;
    }
    m_4 = psiStreamCreatePlaybackBuffer(v2, v3, v4, v5, 0);
    m_0 = 0;
    Reset();
}
