// @match CheckSubtitlesOn__17XCtrlCommunicatorP8STextMes
// 0x80073574, 124 bytes: XCtrlCommunicator::CheckSubtitlesOn(STextMes *)
struct STextMes;
struct XCtrlCommunicator;
struct XObjectives;
struct XSpeech;
struct STextMes {
    char pad_0[0x8];
    unsigned long m_8;
};
struct XCtrlCommunicator {
    signed char CheckSubtitlesOn(STextMes *);
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
};
struct XSpeech {
    void StartSpeech(unsigned long, signed char, unsigned long, unsigned long);
};
extern "C" char gPlayerObjectives[];
extern "C" char gSpeech[];
signed char XCtrlCommunicator::CheckSubtitlesOn(STextMes *a1) {
    long v1;
    unsigned long v2;
    signed char v3;
    if (a1 == 0) {
        return 0;
    }
    v1 = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x4200056B, 0);
    v2 = a1->m_8;
    v3 = (signed char)v1;
    if (v2 != 0 && v2 != -1) {
        ((XSpeech *)gSpeech)->StartSpeech(v2, 1, 0, 100);
    }
    return v3;
}
