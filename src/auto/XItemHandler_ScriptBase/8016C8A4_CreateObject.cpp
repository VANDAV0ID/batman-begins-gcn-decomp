// @match CreateObject__23XItemHandler_ScriptBase
// 0x8016C8A4, 44 bytes: XItemHandler_ScriptBase::CreateObject(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptBase {
    static XItemHandler_ScriptBase *CreateObject(void);
    XItemHandler_ScriptBase(void);
    long m_0[254];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_ScriptBase *XItemHandler_ScriptBase::CreateObject(void) {
    return new XItemHandler_ScriptBase;
}
