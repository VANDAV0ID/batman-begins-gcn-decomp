// @match CreateObject__26XItemHandler_ScriptExplode
// 0x8016C944, 44 bytes: XItemHandler_ScriptExplode::CreateObject(void)
struct XItemHandler_ScriptExplode;
struct XItemHandler_ScriptExplode {
    static XItemHandler_ScriptExplode *CreateObject(void);
    XItemHandler_ScriptExplode(void);
    long m_0[340];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_ScriptExplode *XItemHandler_ScriptExplode::CreateObject(void) {
    return new XItemHandler_ScriptExplode;
}
