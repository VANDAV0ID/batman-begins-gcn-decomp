// @match _._15XCtrlScreenFade
// 0x80062128, 48 bytes: XCtrlScreenFade::~XCtrlScreenFade(void)
struct XCtrlBase;
struct XCtrlScreenFade;
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlScreenFade : XCtrlBase {
    ~XCtrlScreenFade(void);
    virtual void vf_00C(void);
};
XCtrlScreenFade::~XCtrlScreenFade(void) {
}
