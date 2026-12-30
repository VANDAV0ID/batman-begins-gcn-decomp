// @match _._13XCtrlLoadAnim
// 0x80069FD4, 104 bytes: XCtrlLoadAnim::~XCtrlLoadAnim(void)
struct XCtrlBGBox3;
struct XCtrlBase;
struct XCtrlIcon;
struct XCtrlLoadAnim;
struct XCtrlTextBox;
struct XCtrlBGBox3 {
    ~XCtrlBGBox3(void);
    long m_0[1];
};
struct XCtrlIcon {
    ~XCtrlIcon(void);
    long m_0[1];
};
struct XCtrlTextBox {
    ~XCtrlTextBox(void);
    long m_0[1];
};
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlLoadAnim : XCtrlBase {
    ~XCtrlLoadAnim(void);
    virtual void vf_00C(void);
    XCtrlIcon m_68;
    char pad_6C[0x9C];
    XCtrlBGBox3 m_108;
    char pad_10C[0x258];
    XCtrlTextBox m_364;
};
XCtrlLoadAnim::~XCtrlLoadAnim(void) {
}
