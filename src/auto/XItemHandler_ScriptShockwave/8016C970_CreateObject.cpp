// @match CreateObject__28XItemHandler_ScriptShockwave
// 0x8016C970, 44 bytes: XItemHandler_ScriptShockwave::CreateObject(void)
struct XItemHandler_ScriptShockwave;
struct XItemHandler_ScriptShockwave {
    static XItemHandler_ScriptShockwave *CreateObject(void);
    XItemHandler_ScriptShockwave(void);
    long m_0[260];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_ScriptShockwave *XItemHandler_ScriptShockwave::CreateObject(void) {
    return new XItemHandler_ScriptShockwave;
}
