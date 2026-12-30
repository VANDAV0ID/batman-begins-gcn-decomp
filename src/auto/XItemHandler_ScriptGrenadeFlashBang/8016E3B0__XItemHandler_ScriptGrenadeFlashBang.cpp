// @match _._35XItemHandler_ScriptGrenadeFlashBang
// 0x8016E3B0, 48 bytes: XItemHandler_ScriptGrenadeFlashBang::~XItemHandler_ScriptGrenadeFlashBang(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptGrenadeFlashBang;
struct XItemHandler_ScriptBase {
    ~XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptGrenadeFlashBang : XItemHandler_ScriptBase {
    ~XItemHandler_ScriptGrenadeFlashBang(void);
    virtual void vf_00C(void);
};
XItemHandler_ScriptGrenadeFlashBang::~XItemHandler_ScriptGrenadeFlashBang(void) {
}
