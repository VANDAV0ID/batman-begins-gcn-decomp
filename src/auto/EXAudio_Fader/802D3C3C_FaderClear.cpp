// @match FaderClear__13EXAudio_Fader
// 0x802D3C3C, 68 bytes: EXAudio_Fader::FaderClear(void)
struct EXAudio_Fader;
struct S_gpEXAudio;
struct EXAudio_Fader {
    void FaderClear(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned char m_C;
    unsigned char m_D;
    unsigned char m_E;
    unsigned char m_F;
};
struct S_gpEXAudio {
    char pad_0[0x3EC];
    unsigned long m_3EC;
};
extern "C" S_gpEXAudio *gpEXAudio;
void EXAudio_Fader::FaderClear(void) {
    m_E = 0;
    m_D = 0;
    m_C = 1;
    m_8 = 0;
    m_0 = 0;
    m_4 = 0;
    if (gpEXAudio->m_3EC == -1) {
        m_F = 1;
        return;
    }
    m_F = 0;
}
