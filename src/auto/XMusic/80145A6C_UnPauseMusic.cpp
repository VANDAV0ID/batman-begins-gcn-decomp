// @match UnPauseMusic__6XMusic
// 0x80145A6C, 248 bytes: XMusic::UnPauseMusic(void)
struct EXBaseSoundManager;
struct XMusic;
template <class T> inline T *Obj(T *p) { return p; }
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void FadeSFXUp(long);
};
struct XMusic {
    void UnPauseMusic(void);
    long CheckStartMusic(unsigned long, unsigned long, long, long);
    void IgnoreContextVolume(signed char);
    void IgnoreFaderVolume(signed char);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x8];
    unsigned char m_10;
    char pad_11[0x1F];
    unsigned long m_30;
    unsigned long m_34;
    unsigned char m_38;
    char pad_39[0x73];
    unsigned long m_AC;
};
extern "C" XMusic gMusic;
void XMusic::UnPauseMusic(void) {
    unsigned long v1;
    long v2;
    v1 = m_0;
    if (v1 != 3) {
        return;
    }
    m_AC = v1;
    if (m_30 == 0) {
        m_30 = 0x1B000027;
    }
    if (m_4 == 3) {
        m_4 = 1;
    }
    if (m_30 == 0x1B000056) {
        m_38 = 0;
        m_30 = 0x1B000027;
    }
    v2 = CheckStartMusic(m_30, (m_34 | 0x10000) | 16, 5, 5);
    if (v2) {
        m_0 = m_4;
        m_10 = m_38;
    } else {
        m_10 = v2;
    }
    EXBaseSoundManager::m_pSoundManager->FadeSFXUp(6);
    Obj(&gMusic)->IgnoreContextVolume(0);
    Obj(&gMusic)->IgnoreFaderVolume(0);
}
