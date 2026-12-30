// @match InitIntroductionSpeechChopper__14cRacingManager
// 0x801251DC, 188 bytes: cRacingManager::InitIntroductionSpeechChopper(void)
struct EXRandClass;
struct XHelpInterface;
struct XSpeech;
struct cRacingManager;
inline unsigned long UMod(unsigned long a, unsigned long b) { return a % b; }
struct EXRandClass {
    long Rand32(void);
};
struct XHelpInterface {
    static long PrintMessageStatic(unsigned long, signed char, signed char, signed char, signed char, signed char);
};
struct XSpeech {
    long IsHelpWindowTextPlaying(void);
    long m_0[4];
};
struct cRacingManager {
    void InitIntroductionSpeechChopper(void);
    char pad_0[0x11C];
    unsigned long m_11C;
    float m_120;
    char pad_124[0x18];
    unsigned char m_13C;
};
extern "C" unsigned long Introduction_SpeechCHOPPER[];
extern "C" XSpeech gSpeech;
extern "C" char g_EXRandClass;
void cRacingManager::InitIntroductionSpeechChopper(void) {
    long v1;
    unsigned long v2;
    if (m_13C) {
        return;
    }
    if (m_120 > 0.0f) {
        return;
    }
    do {
        v1 = ((EXRandClass *)(char *)&g_EXRandClass)->Rand32();
        v2 = Introduction_SpeechCHOPPER[UMod(v1, 15)];
    } while (v2 == m_11C);
    if (gSpeech.IsHelpWindowTextPlaying()) {
        return;
    }
    XHelpInterface::PrintMessageStatic(v2, 0, 0, 0, 0, 0);
    m_11C = v2;
    m_120 = 6.0f;
}
