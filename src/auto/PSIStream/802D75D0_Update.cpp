// @match Update__9PSIStream
// 0x802D75D0, 64 bytes: PSIStream::Update(void)
struct PSIStream;
struct S_gpEXAudio;
struct PSIStream {
    void Update(void);
    void GetRefFilePos(void);
    unsigned long m_0;
    char pad_4[0x2C];
    unsigned long m_30;
};
struct S_gpEXAudio {
    char pad_0[0x35C];
    unsigned long m_35C;
};
extern "C" S_gpEXAudio *gpEXAudio;
void PSIStream::Update(void) {
    if (m_0 == 1) {
        m_30 += gpEXAudio->m_35C;
    }
    GetRefFilePos();
}
