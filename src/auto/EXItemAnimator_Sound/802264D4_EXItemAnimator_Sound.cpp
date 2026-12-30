// @match __20EXItemAnimator_Sound
// 0x802264D4, 108 bytes: EXItemAnimator_Sound::EXItemAnimator_Sound(void)
struct EXItemAnimator;
struct EXItemAnimator_Sound;
struct EXItemAnimator {
    EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_Sound : EXItemAnimator {
    EXItemAnimator_Sound(void);
    virtual void vf_00C(void);
    char pad_1C[0xF4];
    unsigned long m_110;
    unsigned long m_114;
    float m_118;
    float m_11C;
    unsigned long m_120;
    signed char m_124;
    unsigned char m_125;
    char pad_126[0x2];
    unsigned long m_128;
};
EXItemAnimator_Sound::EXItemAnimator_Sound(void) {
    m_110 = 0;
    m_114 = 0;
    m_118 = 0.0f;
    m_11C = 0.0f;
    m_120 = 0;
    m_124 = -1;
    m_125 = 0;
    m_128 = 0;
}
