// @match __12XCtrlPButton
// 0x80069CFC, 100 bytes: XCtrlPButton::XCtrlPButton(void)
struct S_v2;
struct XCtrlHudObj;
struct XCtrlPBAnimator;
struct XCtrlPButton;
struct XCtrlPBAnimator {
    XCtrlPBAnimator(void);
    long m_0[72];
};
struct XCtrlHudObj {
    XCtrlHudObj(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlPButton : XCtrlHudObj {
    XCtrlPButton(void);
    void Initialise(void);
    virtual void vf_00C(void);
    char pad_68[0x18];
    XCtrlPBAnimator m_80[4];
};
XCtrlPButton::XCtrlPButton(void) {
    Initialise();
}
