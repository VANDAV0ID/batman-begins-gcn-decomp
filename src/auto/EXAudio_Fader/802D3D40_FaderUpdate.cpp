// @match FaderUpdate__13EXAudio_FaderP17EXAudio_SoundBank
// 0x802D3D40, 220 bytes: EXAudio_Fader::FaderUpdate(EXAudio_SoundBank *)
struct EXAudio_Fader;
struct EXAudio_SoundBank;
struct S_gpEXAudio;
struct EXAudio_Fader {
    void FaderUpdate(EXAudio_SoundBank *);
    void FaderEndUpdate(EXAudio_SoundBank *);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    char pad_C[0x2];
    unsigned char m_E;
    unsigned char m_F;
};
struct S_gpEXAudio {
    char pad_0[0x35C];
    unsigned long m_35C;
    char pad_360[0x8C];
    unsigned long m_3EC;
};
extern "C" S_gpEXAudio *gpEXAudio;
void EXAudio_Fader::FaderUpdate(EXAudio_SoundBank *a1) {
    unsigned long v1;
    long v2;
    signed char v3;
    long v4;
    long v5;
    v1 = m_0;
    if (v1 == 0) {
        return;
    }
    if (v1 == 1) {
        v2 = m_4 + gpEXAudio->m_35C * m_8;
        m_4 = v2;
        if (v2 <= 10000) {
            return;
        }
        m_4 = 10000;
        m_0 = 0;
        return;
    }
    v3 = 0;
    if (m_E != 0 && m_F != 0) {
        v4 = -1 - gpEXAudio->m_3EC;
        v3 = v4 == 0;
    }
    if (v3) {
        return;
    }
    m_F = v3;
    v5 = m_4 - gpEXAudio->m_35C * m_8;
    m_4 = v5;
    if (v5 >= 0) {
        return;
    }
    m_4 = v3;
    m_0 = v3;
    FaderEndUpdate(a1);
}
