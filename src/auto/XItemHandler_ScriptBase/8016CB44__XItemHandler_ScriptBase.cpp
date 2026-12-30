// @match _._23XItemHandler_ScriptBase
// 0x8016CB44, 68 bytes: XItemHandler_ScriptBase::~XItemHandler_ScriptBase(void)
struct XItemHandler;
struct XItemHandler_ScriptBase;
struct XItemHandler {
    ~XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptBase : XItemHandler {
    ~XItemHandler_ScriptBase(void);
    virtual void vf_00C(void);
    char pad_8[0x3E0];
    unsigned long m_3E8;
    unsigned long m_3EC;
    unsigned long m_3F0;
    unsigned long m_3F4;
};
XItemHandler_ScriptBase::~XItemHandler_ScriptBase(void) {
    m_3E8 = 0;
    m_3F4 = 0;
    m_3F0 = 0;
    m_3EC = 0;
}
