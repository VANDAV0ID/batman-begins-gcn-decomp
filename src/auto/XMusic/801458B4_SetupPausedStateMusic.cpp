// @match SetupPausedStateMusic__6XMusicUl
// 0x801458B4, 252 bytes: XMusic::SetupPausedStateMusic(unsigned long)
struct EXBaseSoundManager;
struct XMusic;
template <class T> inline T *Obj(T *p) { return p; }
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void FadeSFXDown(long, signed char);
};
struct XMusic {
    void SetupPausedStateMusic(unsigned long);
    void IgnoreContextVolume(signed char);
    void IgnoreFaderVolume(signed char);
    long CheckStartMusic(unsigned long, unsigned long, long, long);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x8];
    unsigned char m_10;
    char pad_11[0x17];
    float m_28;
    char pad_2C[0x4];
    unsigned long m_30;
    unsigned long m_34;
    unsigned char m_38;
    char pad_39[0x3];
    unsigned long m_3C;
    unsigned long m_40;
    char pad_44[0x30];
    float m_74;
};
extern "C" XMusic gMusic;
void XMusic::SetupPausedStateMusic(unsigned long a1) {
    unsigned long v1;
    unsigned long v3;
    v1 = m_0;
    if (v1 != 3) {
        if (v1 == 10) {
            m_0 = 9;
            m_28 = 0.0f;
            m_30 = 0x1B000027;
            m_74 = 2.0f;
        } else {
            if (v1 == 9) {
                m_30 = 0x1B000027;
            } else {
                m_30 = m_3C;
            }
        }
        m_38 = m_10;
        m_34 = m_40;
        m_10 = 0;
        if (CheckStartMusic(a1, 0x10000, 7, 15)) {
            v3 = m_0;
            m_0 = 3;
            m_4 = v3;
        }
    }
    Obj(&gMusic)->IgnoreContextVolume(1);
    Obj(&gMusic)->IgnoreFaderVolume(1);
    EXBaseSoundManager::m_pSoundManager->FadeSFXDown(6, 1);
}
