// @match FadeSpeech__7XSpeechUlf
// 0x80147940, 104 bytes: XSpeech::FadeSpeech(unsigned long, float)
struct EXBaseApp;
struct XSpeech;
struct EXBaseApp {
    static float m_FrameRate;
};
struct XSpeech {
    void FadeSpeech(unsigned long, float);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
    float m_10;
    float m_14;
    char pad_18[0x1];
    unsigned char m_19;
};
void XSpeech::FadeSpeech(unsigned long a1, float a2) {
    float v2;
    long v3;
    XSpeech *self = (XSpeech *)this;
    v3 = 0;
    while (v3 < 6) {
        if (self->m_4 == a1) {
            v2 = (float)(double)(unsigned long)self->m_C;
            self->m_14 = v2 / EXBaseApp::m_FrameRate / a2;
            self->m_19 = 1;
            self->m_10 = v2;
        }
        self = (XSpeech *)((char *)self + 28);
        v3 = v3 + 1;
    }
}
