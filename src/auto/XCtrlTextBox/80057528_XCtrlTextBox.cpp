// @match __12XCtrlTextBox
// 0x80057528, 76 bytes: XCtrlTextBox::XCtrlTextBox(void)
struct XCtrlBase;
struct XCtrlTextBox;
struct XTextBox;
struct XTextBox {
    XTextBox(void);
};
struct XCtrlBase {
    XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlTextBox : XCtrlBase {
    XCtrlTextBox(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XTextBox m_68;
};
XCtrlTextBox::XCtrlTextBox(void) {
    Initialise();
}
