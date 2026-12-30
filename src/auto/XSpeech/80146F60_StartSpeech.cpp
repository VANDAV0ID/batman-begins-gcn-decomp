// @match StartSpeech__7XSpeechUlScUlG8EXVectorUlSc
// 0x80146F60, 228 bytes: XSpeech::StartSpeech(unsigned long, signed char, unsigned long, EXVector, unsigned long, signed char)
struct EXBaseSoundManager;
struct EXSoundTag;
struct EXVector;
struct S_v4;
struct XItem;
struct XSpeech;
struct EXVector {
    long m_0[4];
};
struct EXBaseSoundManager {
    static unsigned long m_pSoundManager;
};
struct EXSoundTag {
    long StartSound(unsigned long, EXVector &, long, long);
    void SetPitch(unsigned long, long) const;
};
struct S_v4 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    char pad_10[0x8];
    unsigned char m_18;
    unsigned char m_19;
};
struct XSpeech {
    void StartSpeech(unsigned long, signed char, unsigned long, EXVector, unsigned long, signed char);
    long GetNewSlot(unsigned long, unsigned long, XItem *);
    char pad_0[0xA8];
    unsigned char m_A8;
    char pad_A9[0xB];
    unsigned long m_B4;
};
extern "C" XItem *gpCameraItem;
extern "C" char theApp[];
void XSpeech::StartSpeech(unsigned long a1, signed char a2, unsigned long a3, EXVector a4, unsigned long a5, signed char a6) {
    long v1;
    long v2;
    long v3;
    S_v4 *v4;
    if (EXBaseSoundManager::m_pSoundManager == 0) {
        return;
    }
    if (m_A8 == 0) {
        return;
    }
    v1 = GetNewSlot(a1, a3, gpCameraItem);
    if (v1 == -1) {
        return;
    }
    v2 = ((EXSoundTag *)((char *)this + 172))->StartSound(a1, a4, a5, 0);
    if (*(unsigned char *)(theApp + 416)) {
        ((EXSoundTag *)((char *)this + 172))->SetPitch(a1, 6000);
    }
    if (v2) {
        v3 = v1 * 28;
        v4 = (S_v4 *)((char *)this + v3);
        v4->m_8 = a3;
        v4->m_C = a5;
        v4->m_4 = a1;
        *(unsigned long *)((char *)this + v3) = 0;
        v4->m_19 = 0;
        v4->m_18 = a2;
    }
    if (a2 == 0) {
        return;
    }
    m_B4 = a1;
}
