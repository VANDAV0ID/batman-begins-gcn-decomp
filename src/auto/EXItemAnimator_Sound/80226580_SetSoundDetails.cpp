// @match SetSoundDetails__20EXItemAnimator_SoundfflUlUl
// 0x80226580, 24 bytes: EXItemAnimator_Sound::SetSoundDetails(float, float, long, unsigned long, unsigned long)
struct EXItemAnimator_Sound;
struct EXItemAnimator_Sound {
    void SetSoundDetails(float, float, long, unsigned long, unsigned long);
    char pad_0[0x118];
    float m_118;
    float m_11C;
    unsigned long m_120;
    unsigned char m_124;
    char pad_125[0x3];
    unsigned long m_128;
};
void EXItemAnimator_Sound::SetSoundDetails(float a1, float a2, long a3, unsigned long a4, unsigned long a5) {
    m_118 = a1;
    m_11C = a2;
    m_120 = a4;
    m_124 = a3;
    m_128 = a5;
}
