// @match GetSpeechLength__7XSpeechUl
// 0x80147678, 100 bytes: XSpeech::GetSpeechLength(unsigned long)
struct EXBaseSoundManager;
struct S_copy12;
struct S_l8;
struct XSpeech;
struct EXBaseSoundManager {
    static unsigned long m_pSoundManager;
    long SoundDetails(unsigned long) const;
};
struct S_copy12 {
    char pad_0[0x4];
    float m_4;
    char pad_8[0x4];
};
struct S_l8 {
    long m_0[4];
};
struct XSpeech {
    float GetSpeechLength(unsigned long);
};
float XSpeech::GetSpeechLength(unsigned long a1) {
    S_copy12 l8;
    EXBaseSoundManager *v1;
    long v2;
    v1 = (EXBaseSoundManager *)EXBaseSoundManager::m_pSoundManager;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = v1->SoundDetails(a1);
    l8 = *(S_copy12 *)v2;
    return l8.m_4 + 0.25f;
    return 0.0f;
}
