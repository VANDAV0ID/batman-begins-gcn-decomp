// @match Initialise__20EXItemAnimator_SoundP9EXGeoFileUl
// 0x80226540, 64 bytes: EXItemAnimator_Sound::Initialise(EXGeoFile *, unsigned long)
struct EXGeoFile;
struct EXItemAnimator_Sound;
struct S_v1;
struct EXItemAnimator_Sound {
    long Initialise(EXGeoFile *, unsigned long);
    char pad_0[0x1C];
    EXGeoFile *m_1C;
    char pad_20[0xF8];
    float m_118;
    float m_11C;
    unsigned long m_120;
    signed char m_124;
    unsigned char m_125;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
long EXItemAnimator_Sound::Initialise(EXGeoFile *a1, unsigned long a2) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 28);
    m_1C = a1;
    v1->m_4 = a2;
    v1->m_8 = -1;
    m_118 = 0.0f;
    m_120 = 0;
    m_11C = 0.0f;
    m_125 = 0;
    m_124 = -1;
    return 1;
}
