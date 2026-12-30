// @match _._30XItemHandler_ScriptWaterRipple
// 0x8016D890, 48 bytes: XItemHandler_ScriptWaterRipple::~XItemHandler_ScriptWaterRipple(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptWaterRipple;
struct XItemHandler_ScriptBase {
    ~XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptWaterRipple : XItemHandler_ScriptBase {
    ~XItemHandler_ScriptWaterRipple(void);
    virtual void vf_00C(void);
};
XItemHandler_ScriptWaterRipple::~XItemHandler_ScriptWaterRipple(void) {
}
