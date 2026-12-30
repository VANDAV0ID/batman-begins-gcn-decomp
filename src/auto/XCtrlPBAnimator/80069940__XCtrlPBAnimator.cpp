// @match _._15XCtrlPBAnimator
// 0x80069940, 80 bytes: XCtrlPBAnimator::~XCtrlPBAnimator(void)
struct XCtrlBase;
struct XCtrlIcon;
struct XCtrlPBAnimator;
struct XCtrlIcon {
    ~XCtrlIcon(void);
};
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlPBAnimator : XCtrlBase {
    ~XCtrlPBAnimator(void);
    virtual void vf_00C(void);
    XCtrlIcon m_68;
};
XCtrlPBAnimator::~XCtrlPBAnimator(void) {
}
