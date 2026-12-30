// @match SetFrameRateMult__10EXItemCtrlf
// 0x80226D8C, 8 bytes: EXItemCtrl::SetFrameRateMult(float)
struct EXItemCtrl;
struct EXItemCtrl {
    void SetFrameRateMult(float);
    char pad_0[0x28];
    float m_28;
};
void EXItemCtrl::SetFrameRateMult(float a1) {
    m_28 = a1;
}
