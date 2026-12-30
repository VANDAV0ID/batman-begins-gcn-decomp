// @match SetBlendRateFrames__10EXItemCtrlUl
// 0x80226D1C, 84 bytes: EXItemCtrl::SetBlendRateFrames(unsigned long)
struct EXItemCtrl;
struct S_EXItemCtrl_34;
struct EXItemCtrl {
    void SetBlendRateFrames(unsigned long);
    char pad_0[0x34];
    S_EXItemCtrl_34 *m_34;
};
struct S_EXItemCtrl_34 {
    float m_0;
};
void EXItemCtrl::SetBlendRateFrames(unsigned long a1) {
    float v1;
    if (a1) {
        v1 = 1.0f / (float)(double)(unsigned long)a1;
    } else {
        v1 = 1.0f;
    }
    m_34->m_0 = v1;
}
