// @match CreateObject__24XItemHandler_ScriptSmoke
// 0x8016C918, 44 bytes: XItemHandler_ScriptSmoke::CreateObject(void)
struct XItemHandler_ScriptSmoke;
struct XItemHandler_ScriptSmoke {
    static XItemHandler_ScriptSmoke *CreateObject(void);
    XItemHandler_ScriptSmoke(void);
    long m_0[256];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_ScriptSmoke *XItemHandler_ScriptSmoke::CreateObject(void) {
    return new XItemHandler_ScriptSmoke;
}
