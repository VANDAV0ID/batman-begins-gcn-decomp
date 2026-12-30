// @match Initialise__12XCtrlVulnBar
// 0x8007098C, 28 bytes: XCtrlVulnBar::Initialise(void)
struct XCtrlVulnBar;
struct XCtrlVulnBar {
    void Initialise(void);
    char pad_0[0x300];
    float m_300;
    char pad_304[0xD4];
    float m_3D8;
};
void XCtrlVulnBar::Initialise(void) {
    m_300 = 0.0f;
    m_3D8 = -1.0f;
}
