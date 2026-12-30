// @match SetFrame__10EXItemCtrlf
// 0x80226D78, 8 bytes: EXItemCtrl::SetFrame(float)
struct EXItemCtrl;
struct EXItemCtrl {
    void SetFrame(float);
    char pad_0[0x24];
    float m_24;
};
void EXItemCtrl::SetFrame(float a1) {
    m_24 = a1;
}
