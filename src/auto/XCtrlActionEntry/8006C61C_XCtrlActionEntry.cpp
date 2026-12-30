// @match __16XCtrlActionEntry
// 0x8006C61C, 100 bytes: XCtrlActionEntry::XCtrlActionEntry(void)
struct XCtrlActionEntry;
struct XCtrlBGBox3;
struct XCtrlBase;
struct XCtrlIcon;
struct XCtrlTextBox;
struct XCtrlBGBox3 {
    XCtrlBGBox3(void);
    long m_0[1];
};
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
struct XCtrlActionEntry : XCtrlBase {
    XCtrlActionEntry(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XCtrlIcon m_68;
    char pad_6C[0x9C];
    XCtrlBGBox3 m_108;
    char pad_10C[0x258];
    XCtrlTextBox m_364;
    char pad_368[0xD0];
    XCtrlIcon m_438;
};
XCtrlActionEntry::XCtrlActionEntry(void) {
    Initialise();
}
