// @match __10XButtonSup
// 0x8005DB34, 136 bytes: XButtonSup::XButtonSup(void)
struct S_v2;
struct XButtonSup;
struct XCtrlManager;
struct XFlags;
struct XHelpButton;
struct XItemSup;
struct XCtrlManager {
    XCtrlManager(void);
    long m_0[1];
};
struct XFlags {
    XFlags(void) { SetDirect(0); }
    void SetDirect(unsigned long);
    long m_0[1];
};
struct XHelpButton {
    XHelpButton(void);
    long m_0[66];
};
struct XItemSup {
    XItemSup(void);
    char pad_0[0xBC];
    virtual void vf_008(void);
};
struct XButtonSup : XItemSup {
    XButtonSup(void);
    void Initialise(void);
    virtual void vf_00C(void);
    char pad_C0[0x3A0];
    XFlags m_460;
    XHelpButton m_464;
    XHelpButton m_56C;
    XHelpButton m_674[10];
    char pad_10C4[0x4];
    XCtrlManager m_10C8;
};
XButtonSup::XButtonSup(void) {
    Initialise();
}
