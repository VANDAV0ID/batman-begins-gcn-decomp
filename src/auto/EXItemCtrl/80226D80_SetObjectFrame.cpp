// @match SetObjectFrame__10EXItemCtrlf
// 0x80226D80, 8 bytes: EXItemCtrl::SetObjectFrame(float)
struct EXItemCtrl;
struct EXItemCtrl {
    void SetObjectFrame(float);
    char pad_0[0x24];
    float m_24;
};
void EXItemCtrl::SetObjectFrame(float a1) {
    m_24 = a1;
}
