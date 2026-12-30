// @match _._12XCtrlVulnBar
// 0x8007090C, 128 bytes: XCtrlVulnBar::~XCtrlVulnBar(void)
struct XCtrlHudObj;
struct XCtrlIcon;
struct XCtrlTextBox;
struct XCtrlVulnBar;
struct XCtrlIcon {
    ~XCtrlIcon(void);
    long m_0[1];
};
struct XCtrlTextBox {
    ~XCtrlTextBox(void);
    long m_0[1];
};
struct XCtrlHudObj {
    ~XCtrlHudObj(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlVulnBar : XCtrlHudObj {
    ~XCtrlVulnBar(void);
    virtual void vf_00C(void);
    char pad_68[0x18];
    XCtrlIcon m_80;
    char pad_84[0x9C];
    XCtrlIcon m_120;
    char pad_124[0x9C];
    XCtrlIcon m_1C0;
    char pad_1C4[0x9C];
    XCtrlIcon m_260;
    char pad_264[0xA0];
    XCtrlTextBox m_304;
};
XCtrlVulnBar::~XCtrlVulnBar(void) {
}
