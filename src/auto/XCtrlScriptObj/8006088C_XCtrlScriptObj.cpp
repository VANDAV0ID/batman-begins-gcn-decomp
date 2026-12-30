// @match __14XCtrlScriptObj
// 0x8006088C, 80 bytes: XCtrlScriptObj::XCtrlScriptObj(void)
struct XCtrlBase;
struct XCtrlScriptObj;
struct XFlags;
struct XFlags {
    void SetDirect(unsigned long);
};
struct XCtrlBase {
    XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlScriptObj : XCtrlBase {
    XCtrlScriptObj(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XCtrlScriptObj::XCtrlScriptObj(void) {
    ((XFlags *)((char *)this + 104))->SetDirect(0);
    Initialise();
}
