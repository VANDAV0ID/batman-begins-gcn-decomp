// @match __14XCtrlBGTextBox
// 0x80062EF8, 68 bytes: XCtrlBGTextBox::XCtrlBGTextBox(void)
struct XCtrlBGBox3;
struct XCtrlBGTextBox;
struct XCtrlBGBox3 {
    XCtrlBGBox3(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlBGTextBox : XCtrlBGBox3 {
    XCtrlBGTextBox(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XCtrlBGTextBox::XCtrlBGTextBox(void) {
    Initialise();
}
