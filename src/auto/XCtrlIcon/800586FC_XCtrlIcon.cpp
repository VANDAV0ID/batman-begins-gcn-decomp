// @match __9XCtrlIcon
// 0x800586FC, 76 bytes: XCtrlIcon::XCtrlIcon(void)
struct XCtrlBase;
struct XCtrlIcon;
struct XIcon;
struct XIcon {
    XIcon(void);
};
struct XCtrlBase {
    XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlIcon : XCtrlBase {
    XCtrlIcon(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XIcon m_68;
};
XCtrlIcon::XCtrlIcon(void) {
    Initialise();
}
