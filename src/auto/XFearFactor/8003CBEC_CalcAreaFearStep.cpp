// @match CalcAreaFearStep__11XFearFactor
// 0x8003CBEC, 128 bytes: XFearFactor::CalcAreaFearStep(void)
struct EXBaseApp;
struct XFearFactor;
struct EXBaseApp {
    static unsigned long m_NominalGameFrameRate;
};
struct XFearFactor {
    float CalcAreaFearStep(void);
    static float m_AreaFear;
};
extern "C" char theApp[];
float XFearFactor::CalcAreaFearStep(void) {
    if (XFearFactor::m_AreaFear <= (float)(double)(long)*(unsigned char *)(theApp + 259)) {
        return 1.0f / (float)(double)(unsigned long)EXBaseApp::m_NominalGameFrameRate;
    }
    return 0.0f;
}
