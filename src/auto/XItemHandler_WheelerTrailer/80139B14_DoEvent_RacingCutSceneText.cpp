// @match DoEvent_RacingCutSceneText__27XItemHandler_WheelerTrailerP15GEOSCRIPT_EVENTP5XItemSc
// 0x80139B14, 144 bytes: XItemHandler_WheelerTrailer::DoEvent_RacingCutSceneText(GEOSCRIPT_EVENT *, XItem *, signed char)
struct EXRandClass;
struct GEOSCRIPT_EVENT;
struct XHelpInterface;
struct XItem;
struct XItemHandler_WheelerTrailer;
inline unsigned long UMod(unsigned long a, unsigned long b) { return a % b; }
struct EXRandClass {
    long Rand32(void);
};
struct GEOSCRIPT_EVENT {
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x8];
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;
};
struct XHelpInterface {
    static void PrintMessageStatic(unsigned long, signed char, signed char, signed char, signed char, signed char);
};
struct XItemHandler_WheelerTrailer {
    long DoEvent_RacingCutSceneText(GEOSCRIPT_EVENT *, XItem *, signed char);
};
extern "C" char g_EXRandClass;
long XItemHandler_WheelerTrailer::DoEvent_RacingCutSceneText(GEOSCRIPT_EVENT *a1, XItem *a2, signed char a3) {
    long v1;
    unsigned long v2;
    unsigned long v3;
    v1 = ((EXRandClass *)(char *)&g_EXRandClass)->Rand32();
    v2 = UMod(v1, 100);
    if ((long)v2 <= 24) {
        v3 = a1->m_14;
    } else {
        if ((long)v2 <= 49) {
            v3 = a1->m_20;
        } else {
            if ((long)v2 <= 74) {
                v3 = a1->m_24;
            } else {
                v3 = a1->m_28;
            }
        }
    }
    XHelpInterface::PrintMessageStatic(v3, 1, 1, 0, 0, 0);
    return 0;
}
