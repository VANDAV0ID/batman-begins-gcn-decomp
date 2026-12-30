// @match ShowHudObj__17XCtrlItemSelectorf
// 0x8006EB78, 60 bytes: XCtrlItemSelector::ShowHudObj(float)
struct XCtrlHudObj;
struct XCtrlItemSelector;
struct XCtrlHudObj {
    void ShowHudObj(float);
};
struct XCtrlItemSelector {
    void ShowHudObj(float);
    char pad_0[0x6C8];
    unsigned long m_6C8;
};
void XCtrlItemSelector::ShowHudObj(float a1) {
    if (m_6C8 == 0) {
        ((XCtrlHudObj *)this)->ShowHudObj(0.0f);
        return;
    }
    ((XCtrlHudObj *)this)->ShowHudObj(a1);
}
