// @match CreateObject__28XItemHandler_ScriptFlashBang
// 0x8016C9F4, 44 bytes: XItemHandler_ScriptFlashBang::CreateObject(void)
struct XItemHandler_ScriptFlashBang;
struct XItemHandler_ScriptFlashBang {
    static XItemHandler_ScriptFlashBang *CreateObject(void);
    XItemHandler_ScriptFlashBang(void);
    long m_0[260];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_ScriptFlashBang *XItemHandler_ScriptFlashBang::CreateObject(void) {
    return new XItemHandler_ScriptFlashBang;
}
