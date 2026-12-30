// @match _._23XItemHandler_BaseScript
// 0x8016F3A0, 152 bytes: XItemHandler_BaseScript::~XItemHandler_BaseScript(void)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXItem;
struct EXSwooshSysMgr;
struct S_v1;
struct XHelpInterface;
struct XItemHandler;
struct XItemHandler_BaseScript;
struct EXBaseDisplay {
    static EXBaseWnd *ms_pActiveWnd;
};
struct EXBaseWnd {
    long SwooshSysMgr(void);
};
struct EXSwooshSysMgr {
    void DeleteAllSystems(EXItem *);
};
struct S_v1_base {
    char pad_0[0x1C];
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct XHelpInterface {
    static void ClearHelpWindow(void);
};
struct XItemHandler {
    ~XItemHandler(void);
    EXItem *m_0;
    virtual void vf_008(void);
};
struct XItemHandler_BaseScript : XItemHandler {
    ~XItemHandler_BaseScript(void);
    virtual void vf_00C(void);
    char pad_8[0x52C];
    unsigned long m_534;
    unsigned char m_538;
};
XItemHandler_BaseScript::~XItemHandler_BaseScript(void) {
    S_v1 *v1;
    ((EXSwooshSysMgr *)EXBaseDisplay::ms_pActiveWnd->SwooshSysMgr())->DeleteAllSystems(m_0);
    if (m_534) {
        if (m_538) {
            XHelpInterface::ClearHelpWindow();
        }
        v1 = (S_v1 *)m_534;
        delete v1;
        m_534 = 0;
    }
}
