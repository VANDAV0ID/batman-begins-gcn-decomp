// @match _._10XCtrlGroup
// 0x80058158, 48 bytes: XCtrlGroup::~XCtrlGroup(void)
struct XCtrlBase;
struct XCtrlGroup;
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlGroup : XCtrlBase {
    ~XCtrlGroup(void);
    virtual void vf_00C(void);
};
XCtrlGroup::~XCtrlGroup(void) {
}
