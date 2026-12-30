// @match _._25XItemHandler_ScriptSplash
// 0x8016D5BC, 48 bytes: XItemHandler_ScriptSplash::~XItemHandler_ScriptSplash(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptSplash;
struct XItemHandler_ScriptBase {
    ~XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptSplash : XItemHandler_ScriptBase {
    ~XItemHandler_ScriptSplash(void);
    virtual void vf_00C(void);
};
XItemHandler_ScriptSplash::~XItemHandler_ScriptSplash(void) {
}
