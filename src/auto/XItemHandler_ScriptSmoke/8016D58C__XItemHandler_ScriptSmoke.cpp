// @match _._24XItemHandler_ScriptSmoke
// 0x8016D58C, 48 bytes: XItemHandler_ScriptSmoke::~XItemHandler_ScriptSmoke(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptSmoke;
struct XItemHandler_ScriptBase {
    ~XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptSmoke : XItemHandler_ScriptBase {
    ~XItemHandler_ScriptSmoke(void);
    virtual void vf_00C(void);
};
XItemHandler_ScriptSmoke::~XItemHandler_ScriptSmoke(void) {
}
