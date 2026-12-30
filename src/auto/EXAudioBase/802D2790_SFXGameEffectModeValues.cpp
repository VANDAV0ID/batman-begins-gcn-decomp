// @match SFXGameEffectModeValues__11EXAudioBaselllll
// 0x802D2790, 24 bytes: EXAudioBase::SFXGameEffectModeValues(long, long, long, long, long)
struct EXAudioBase;
struct EXAudioBase {
    void SFXGameEffectModeValues(long, long, long, long, long);
    char pad_0[0x438];
    unsigned long m_438;
    unsigned long m_43C;
    unsigned long m_440;
    unsigned long m_444;
    unsigned long m_448;
};
void EXAudioBase::SFXGameEffectModeValues(long a1, long a2, long a3, long a4, long a5) {
    m_438 = a1;
    m_43C = a2;
    m_440 = a3;
    m_444 = a4;
    m_448 = a5;
}
