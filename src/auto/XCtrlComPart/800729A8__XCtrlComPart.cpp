// @match _._12XCtrlComPart
// 0x800729A8, 96 bytes: XCtrlComPart::~XCtrlComPart(void)
struct XCtrlBase;
struct XCtrlComPart;
struct XString;
struct XString {
    ~XString(void);
    long m_0[1];
};
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlComPart : XCtrlBase {
    ~XCtrlComPart(void);
    void ReInitialise(void);
    virtual void vf_00C(void);
    char pad_68[0x4];
    XString m_6C;
    char pad_70[0x10];
    XString m_80;
};
XCtrlComPart::~XCtrlComPart(void) {
    ReInitialise();
}
