// @match _._11XCtrlHudObj
// 0x800619C0, 48 bytes: XCtrlHudObj::~XCtrlHudObj(void)
struct XCtrlBase;
struct XCtrlHudObj;
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlHudObj : XCtrlBase {
    ~XCtrlHudObj(void);
    virtual void vf_00C(void);
};
XCtrlHudObj::~XCtrlHudObj(void) {
}
