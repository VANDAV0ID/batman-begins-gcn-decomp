// @match _._14XCtrlScriptObj
// 0x800608DC, 72 bytes: XCtrlScriptObj::~XCtrlScriptObj(void)
struct XCtrlBase;
struct XCtrlScriptObj;
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlScriptObj : XCtrlBase {
    ~XCtrlScriptObj(void);
    void DestroyScript(void);
    virtual void vf_00C(void);
};
XCtrlScriptObj::~XCtrlScriptObj(void) {
    DestroyScript();
}
