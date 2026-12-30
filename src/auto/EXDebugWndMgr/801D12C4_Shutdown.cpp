// @match Shutdown__13EXDebugWndMgr
// 0x801D12C4, 48 bytes: EXDebugWndMgr::Shutdown(void)
struct EXDebugWndMgr;
struct EXDebugWndMgr {
    void Shutdown(void);
    static unsigned long m_pDebugWndMgr;
    ~EXDebugWndMgr(void);
};
void EXDebugWndMgr::Shutdown(void) {
    unsigned long v1;
    v1 = EXDebugWndMgr::m_pDebugWndMgr;
    if (v1 == 0) {
        return;
    }
    delete (EXDebugWndMgr *)v1;
}
