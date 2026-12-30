// @match ShowHudObj__12XCtrlVulnBarf
// 0x80070F1C, 112 bytes: XCtrlVulnBar::ShowHudObj(float)
struct XCtrlHudObj;
struct XCtrlVulnBar;
struct XCtrlHudObj {
    void ShowHudObj(float);
};
struct XCtrlVulnBar {
    void ShowHudObj(float);
    void SetVulnVal(float);
    char pad_0[0x3D8];
    float m_3D8;
};
void XCtrlVulnBar::ShowHudObj(float a1) {
    if (a1 > 0.0f) {
        m_3D8 = a1;
        SetVulnVal(1.0f);
    } else {
        m_3D8 = -1.0f;
    }
    ((XCtrlHudObj *)this)->ShowHudObj(a1);
}
