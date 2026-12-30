// @match CreateObject__35XItemHandler_ScriptGrenadeFlashBang
// 0x8016CA68, 44 bytes: XItemHandler_ScriptGrenadeFlashBang::CreateObject(void)
struct XItemHandler_ScriptGrenadeFlashBang;
struct XItemHandler_ScriptGrenadeFlashBang {
    static XItemHandler_ScriptGrenadeFlashBang *CreateObject(void);
    XItemHandler_ScriptGrenadeFlashBang(void);
    long m_0[262];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_ScriptGrenadeFlashBang *XItemHandler_ScriptGrenadeFlashBang::CreateObject(void) {
    return new XItemHandler_ScriptGrenadeFlashBang;
}
