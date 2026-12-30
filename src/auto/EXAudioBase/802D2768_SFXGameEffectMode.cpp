// @match SFXGameEffectMode__11EXAudioBase13SFXGAMEEFFECT
// 0x802D2768, 40 bytes: EXAudioBase::SFXGameEffectMode(SFXGAMEEFFECT)
struct EXAudioBase;
enum SFXGAMEEFFECT { SFXGAMEEFFECT_0 };
struct EXAudioBase {
    void SFXGameEffectMode(SFXGAMEEFFECT);
    char pad_0[0x414];
    unsigned long m_414;
    char pad_418[0x20];
    unsigned long m_438;
    unsigned long m_43C;
    unsigned long m_440;
    unsigned long m_444;
    unsigned long m_448;
};
void EXAudioBase::SFXGameEffectMode(SFXGAMEEFFECT a1) {
    if (a1 == 0) {
        m_43C = a1;
        m_438 = 100;
        m_440 = a1;
        m_444 = a1;
        m_448 = a1;
    }
    m_414 = a1;
}
