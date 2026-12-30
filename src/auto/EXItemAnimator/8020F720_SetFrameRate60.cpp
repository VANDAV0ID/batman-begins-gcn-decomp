// @match SetFrameRate60__14EXItemAnimatorf
// 0x8020F720, 56 bytes: EXItemAnimator::SetFrameRate60(float)
struct EXBaseApp;
struct EXItemAnimator;
struct EXBaseApp {
    static unsigned long m_NominalEngineFrameRate;
};
struct EXItemAnimator {
    void SetFrameRate60(float);
    char pad_0[0x100];
    float m_100;
};
void EXItemAnimator::SetFrameRate60(float a1) {
    m_100 = a1 / (float)(double)(unsigned long)EXBaseApp::m_NominalEngineFrameRate;
}
