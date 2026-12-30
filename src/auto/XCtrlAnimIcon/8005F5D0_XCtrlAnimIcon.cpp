// @match __13XCtrlAnimIcon
// 0x8005F5D0, 76 bytes: XCtrlAnimIcon::XCtrlAnimIcon(void)
struct XAnimIcon;
struct XCtrlAnimIcon;
struct XCtrlBase;
struct XAnimIcon {
    XAnimIcon(void);
};
struct XCtrlBase {
    XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlAnimIcon : XCtrlBase {
    XCtrlAnimIcon(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XAnimIcon m_68;
};
XCtrlAnimIcon::XCtrlAnimIcon(void) {
    Initialise();
}
