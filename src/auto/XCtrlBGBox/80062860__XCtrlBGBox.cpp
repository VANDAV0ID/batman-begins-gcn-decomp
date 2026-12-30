// @match _._10XCtrlBGBox
// 0x80062860, 48 bytes: XCtrlBGBox::~XCtrlBGBox(void)
struct XCtrlBGBox;
struct XCtrlBase;
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlBGBox : XCtrlBase {
    ~XCtrlBGBox(void);
    virtual void vf_00C(void);
};
XCtrlBGBox::~XCtrlBGBox(void) {
}
