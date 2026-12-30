// @match _._28XItemHandler_ScriptFlashBang
// 0x8016E00C, 48 bytes: XItemHandler_ScriptFlashBang::~XItemHandler_ScriptFlashBang(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptFlashBang;
struct XItemHandler_ScriptBase {
    ~XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptFlashBang : XItemHandler_ScriptBase {
    ~XItemHandler_ScriptFlashBang(void);
    virtual void vf_00C(void);
};
XItemHandler_ScriptFlashBang::~XItemHandler_ScriptFlashBang(void) {
}
