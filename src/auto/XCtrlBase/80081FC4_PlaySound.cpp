// @match PlaySound__9XCtrlBaseUlSc
// 0x80081FC4, 180 bytes: XCtrlBase::PlaySound(unsigned long, signed char)
struct EXBaseSoundManager;
struct XCtrlBase;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void StartSound(unsigned long);
};
struct XCtrlBase {
    void PlaySound(unsigned long, signed char);
    static unsigned char m_bDisableSounds;
    char pad_0[0x4];
    unsigned long m_4;
};
void XCtrlBase::PlaySound(unsigned long a1, signed char a2) {
    unsigned long v1;
    long v2;
    long v3;
    long v4;
    long v5;
    long v6;
    if (XCtrlBase::m_bDisableSounds) {
        return;
    }
    if (a2) {
        v1 = m_4;
        v2 = 1;
        if ((v1 & 2) == 0) {
            v2 = 0;
        }
        if (v2) {
            return;
        }
        v3 = 1;
        if ((v1 & 1) == 0) {
            v3 = 0;
        }
        if (v3) {
            return;
        }
        v4 = 1;
        if ((v1 & 4) == 0) {
            v4 = 0;
        }
        if (v4) {
            return;
        }
        v5 = 1;
        if ((v1 & 16) == 0) {
            v5 = 0;
        }
        if (v5) {
            return;
        }
        v6 = 1;
        if ((v1 & 8) == 0) {
            v6 = 0;
        }
        if (v6) {
            return;
        }
    }
    EXBaseSoundManager::m_pSoundManager->StartSound(a1);
}
