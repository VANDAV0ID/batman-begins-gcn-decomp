// @match _._26XItemHandler_ScriptExplode
// 0x8016D710, 48 bytes: XItemHandler_ScriptExplode::~XItemHandler_ScriptExplode(void)
struct XItemHandler_BaseScript;
struct XItemHandler_ScriptExplode;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptExplode : XItemHandler_BaseScript {
    ~XItemHandler_ScriptExplode(void);
    virtual void vf_00C(void);
};
XItemHandler_ScriptExplode::~XItemHandler_ScriptExplode(void) {
}
