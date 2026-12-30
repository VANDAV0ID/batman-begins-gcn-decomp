// @match SetBlendSpline__10EXItemCtrlUl
// 0x80226D94, 8 bytes: EXItemCtrl::SetBlendSpline(unsigned long)
struct EXItemCtrl;
struct EXItemCtrl {
    void SetBlendSpline(unsigned long);
    char pad_0[0x20];
    unsigned long m_20;
};
void EXItemCtrl::SetBlendSpline(unsigned long a1) {
    m_20 = a1;
}
