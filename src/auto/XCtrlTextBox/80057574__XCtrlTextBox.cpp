// @match _._12XCtrlTextBox
// 0x80057574, 80 bytes: XCtrlTextBox::~XCtrlTextBox(void)
struct XCtrlBase;
struct XCtrlTextBox;
struct XTextBox;
struct XTextBox {
    ~XTextBox(void);
};
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlTextBox : XCtrlBase {
    ~XCtrlTextBox(void);
    virtual void vf_00C(void);
    XTextBox m_68;
};
XCtrlTextBox::~XCtrlTextBox(void) {
}
