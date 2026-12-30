// @match CreateObject__27XItemHandler_ScriptHangTrap
// 0x8016CA94, 44 bytes: XItemHandler_ScriptHangTrap::CreateObject(void)
struct XItemHandler_ScriptHangTrap;
struct XItemHandler_ScriptHangTrap {
    static XItemHandler_ScriptHangTrap *CreateObject(void);
    XItemHandler_ScriptHangTrap(void);
    long m_0[344];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_ScriptHangTrap *XItemHandler_ScriptHangTrap::CreateObject(void) {
    return new XItemHandler_ScriptHangTrap;
}
