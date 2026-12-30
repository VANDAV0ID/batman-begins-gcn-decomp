// @match _._14XCtrlIntroText
// 0x8006BAF0, 48 bytes: XCtrlIntroText::~XCtrlIntroText(void)
struct XCtrlIntroText;
struct XCtrlTextBox;
struct XCtrlTextBox {
    ~XCtrlTextBox(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlIntroText : XCtrlTextBox {
    ~XCtrlIntroText(void);
    virtual void vf_00C(void);
};
XCtrlIntroText::~XCtrlIntroText(void) {
}
