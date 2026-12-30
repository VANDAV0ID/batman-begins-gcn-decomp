// @match __11XCtrlTarget
// 0x80071BFC, 92 bytes: XCtrlTarget::XCtrlTarget(void)
struct XCtrlBase;
struct XCtrlIcon;
struct XCtrlTarget;
struct XCtrlTextBox;
struct XCtrlIcon {
    XCtrlIcon(void);
    long m_0[1];
};
struct XCtrlTextBox {
    XCtrlTextBox(void);
    long m_0[1];
};
struct XCtrlBase {
    XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlTarget : XCtrlBase {
    XCtrlTarget(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XCtrlIcon m_68;
    char pad_6C[0x9C];
    XCtrlIcon m_108;
    char pad_10C[0x9C];
    XCtrlTextBox m_1A8;
};
XCtrlTarget::XCtrlTarget(void) {
    Initialise();
}
