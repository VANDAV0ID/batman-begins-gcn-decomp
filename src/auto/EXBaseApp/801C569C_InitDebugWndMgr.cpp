// @match InitDebugWndMgr__9EXBaseApp
// 0x801C569C, 48 bytes: EXBaseApp::InitDebugWndMgr(void)
struct EXBaseApp;
struct EXDebugWndMgr;
struct EXBaseApp {
    void InitDebugWndMgr(void);
};
struct EXDebugWndMgr {
    EXDebugWndMgr(void);
    static void Init(EXDebugWndMgr *);
    long m_0[4];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
void EXBaseApp::InitDebugWndMgr(void) {
    EXDebugWndMgr::Init(new EXDebugWndMgr);
}
