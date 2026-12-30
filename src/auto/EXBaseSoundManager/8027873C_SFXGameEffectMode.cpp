// @match SFXGameEffectMode__18EXBaseSoundManager13SFXGAMEEFFECT
// 0x8027873C, 60 bytes: EXBaseSoundManager::SFXGameEffectMode(SFXGAMEEFFECT)
struct EXBaseSoundManager;
enum SFXGAMEEFFECT { SFXGAMEEFFECT_0 };
struct S_v1;
struct EXBaseSoundManager {
    void SFXGameEffectMode(SFXGAMEEFFECT);
    void SendCommand(void *);
    char pad_0[0x74];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
void EXBaseSoundManager::SFXGameEffectMode(SFXGAMEEFFECT a1) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 116);
    m_74 = 29;
    v1->m_8 = a1;
    v1->m_4 = 12;
    SendCommand((void *)v1);
}
