// @match PlayTextSpeech__14XHelpInterfaceUlP5XItem
// 0x80053C6C, 152 bytes: XHelpInterface::PlayTextSpeech(unsigned long, XItem *)
struct STextMes;
struct XGameText;
struct XHelpInterface;
struct XItem;
struct XSpeech;
struct STextMes {
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x4];
};
struct XGameText {
    static long GetTextMsg(unsigned long, STextMes *);
};
struct XHelpInterface {
    static long PlayTextSpeech(unsigned long, XItem *);
};
struct XSpeech {
    void StartSpeech(unsigned long, signed char, unsigned long, unsigned long);
    void StartSpeech(unsigned long, signed char, unsigned long, XItem *, unsigned long);
    long m_0[4];
};
extern "C" XSpeech gSpeech;
long XHelpInterface::PlayTextSpeech(unsigned long a1, XItem *a2) {
    STextMes l8;
    unsigned long v1;
    if (XGameText::GetTextMsg(a1, &l8)) {
        v1 = l8.m_8;
        if (v1 != 0 && v1 != -1) {
            if (a2 == 0) {
                gSpeech.StartSpeech(v1, 0, 0, 100);
            } else {
                gSpeech.StartSpeech(v1, 0, 0, a2, 100);
            }
            return 1;
        }
    }
    return 0;
}
