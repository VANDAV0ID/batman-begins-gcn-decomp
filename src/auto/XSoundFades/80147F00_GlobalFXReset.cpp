// @match GlobalFXReset__11XSoundFades
// 0x80147F00, 104 bytes: XSoundFades::GlobalFXReset(void)
struct EXBaseSoundManager;
enum SFXGAMEEFFECT { SFXGAMEEFFECT_0 };
struct S_v2;
struct XSoundFades;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void SFXGameEffectMode(SFXGAMEEFFECT);
};
struct S_v2 {
    unsigned char m_0;
};
struct XSoundFades {
    void GlobalFXReset(void);
    char pad_0[0x25C];
    float m_25C;
    char pad_260[0x20];
    float m_280;
};
void XSoundFades::GlobalFXReset(void) {
    unsigned long v1;
    S_v2 *v2;
    v1 = 5;
    v2 = (S_v2 *)((char *)this + 608);
    do {
        v2->m_0 = 0;
        v2 = (S_v2 *)((char *)v2 + 36);
    } while (--v1);
    EXBaseSoundManager::m_pSoundManager->SFXGameEffectMode((SFXGAMEEFFECT)0);
    m_25C = 1e+02f;
    m_280 = 0.0f;
}
