// @match RegisterMenu__13EXDebugWndMgrP6EXMenuUl
// 0x801D12F4, 12 bytes: EXDebugWndMgr::RegisterMenu(EXMenu *, unsigned long)
struct EXDebugWndMgr;
struct EXMenu;
struct EXDebugWndMgr {
    void RegisterMenu(EXMenu *, unsigned long);
    char pad_0[0x8];
    EXMenu *m_8;
    unsigned long m_C;
};
void EXDebugWndMgr::RegisterMenu(EXMenu *a1, unsigned long a2) {
    m_8 = a1;
    m_C = a2;
}
