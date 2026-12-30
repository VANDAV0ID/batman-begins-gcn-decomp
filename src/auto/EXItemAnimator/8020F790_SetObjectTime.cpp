// @match SetObjectTime__14EXItemAnimatorf
// 0x8020F790, 56 bytes: EXItemAnimator::SetObjectTime(float)
struct EXBaseApp;
struct EXItemAnimator;
struct EXBaseApp {
    static unsigned long m_NominalEngineFrameRate;
};
struct EXItemAnimator {
    void SetObjectTime(float);
    char pad_0[0x104];
    float m_104;
};
void EXItemAnimator::SetObjectTime(float a1) {
    m_104 = a1 * (float)(double)(unsigned long)EXBaseApp::m_NominalEngineFrameRate;
}
