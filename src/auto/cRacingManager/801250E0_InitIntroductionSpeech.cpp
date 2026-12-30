// @match InitIntroductionSpeech__14cRacingManagerSc
// 0x801250E0, 252 bytes: cRacingManager::InitIntroductionSpeech(signed char)
struct EXRandClass;
struct XHelpInterface;
struct XSpeech;
struct cRacingManager;
struct EXRandClass {
    long Rand32(void);
};
struct XHelpInterface {
    static void PrintMessageStatic(unsigned long, signed char, signed char, signed char, signed char, signed char);
};
struct XSpeech {
    long IsHelpWindowTextPlaying(void);
    long m_0[4];
};
struct cRacingManager {
    void InitIntroductionSpeech(signed char);
    char pad_0[0x11C];
    unsigned long m_11C;
    float m_120;
    char pad_124[0x18];
    unsigned char m_13C;
};
extern "C" XSpeech gSpeech;
extern "C" char Introduction_Speech[];
extern "C" char g_EXRandClass;
extern "C" char Introduction_SpeechTHUG[];
void cRacingManager::InitIntroductionSpeech(signed char a1) {
    long v1;
    char *v2;
    long v3;
    unsigned long v4;
    long v5;
    char *v6;
    long v7;
    if (m_13C) {
        return;
    }
    if (m_120 > 0.0f) {
        return;
    }
    if (a1) {
        v1 = 12;
        v2 = Introduction_Speech;
        do {
            v3 = ((EXRandClass *)(char *)&g_EXRandClass)->Rand32();
            v4 = *(unsigned long *)(v2 + (v3 - (unsigned long)v3 / v1 * 12 << 2));
        } while (v4 == m_11C);
    } else {
        v5 = 11;
        v6 = Introduction_SpeechTHUG;
        do {
            v7 = ((EXRandClass *)(char *)&g_EXRandClass)->Rand32();
            v4 = *(unsigned long *)(v6 + (v7 - (unsigned long)v7 / v5 * 11 << 2));
        } while (v4 == m_11C);
    }
    if (gSpeech.IsHelpWindowTextPlaying()) {
        return;
    }
    XHelpInterface::PrintMessageStatic(v4, 0, 0, 0, 0, 0);
    m_11C = v4;
    m_120 = 6.0f;
}
