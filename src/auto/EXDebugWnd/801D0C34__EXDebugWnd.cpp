// @match _._10EXDebugWnd
// 0x801D0C34, 88 bytes: EXDebugWnd::~EXDebugWnd(void)
struct EXDebugWnd;
struct EXDebugWndMgr;
struct EXString;
struct EXWnd;
struct EXDebugWndMgr {
    static EXDebugWndMgr *m_pDebugWndMgr;
    void DelDebugWnd(EXDebugWnd *);
};
struct EXString {
    void DeallocMem(void);
};
struct EXWnd {
    ~EXWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct EXDebugWnd : EXWnd {
    ~EXDebugWnd(void);
    virtual void vf_00C(void);
};
EXDebugWnd::~EXDebugWnd(void) {
    EXDebugWndMgr::m_pDebugWndMgr->DelDebugWnd(this);
    ((EXString *)((char *)this + 440))->DeallocMem();
}
