// @match _._28XItemHandler_ScriptShockwave
// 0x8016D958, 48 bytes: XItemHandler_ScriptShockwave::~XItemHandler_ScriptShockwave(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptShockwave;
struct XItemHandler_ScriptBase {
    ~XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptShockwave : XItemHandler_ScriptBase {
    ~XItemHandler_ScriptShockwave(void);
    virtual void vf_00C(void);
};
XItemHandler_ScriptShockwave::~XItemHandler_ScriptShockwave(void) {
}
