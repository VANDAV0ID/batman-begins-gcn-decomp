// @match CalcVolume__6XMusicSc
// 0x80145080, 140 bytes: XMusic::CalcVolume(signed char)
struct EXBaseSoundManager;
struct XMusic;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void SetMusicVolume(long);
};
struct XMusic {
    void CalcVolume(signed char);
    char pad_0[0xB0];
    unsigned long m_B0;
    unsigned long m_B4;
    unsigned long m_B8;
    unsigned long m_BC;
    char pad_C0[0x11];
    unsigned char m_D1;
    unsigned char m_D2;
};
void XMusic::CalcVolume(signed char a1) {
    unsigned long v1;
    v1 = m_B0;
    m_BC = v1;
    if (m_D1 == 0) {
        m_BC = (unsigned long)(v1 * m_B4) / 100;
    }
    if (m_D2 == 0) {
        m_BC = (unsigned long)(m_BC * m_B8) / 100;
    }
    if (a1 == 0) {
        return;
    }
    EXBaseSoundManager::m_pSoundManager->SetMusicVolume(m_BC);
}
