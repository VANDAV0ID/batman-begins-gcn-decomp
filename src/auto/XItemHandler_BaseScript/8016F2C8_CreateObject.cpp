// @match CreateObject__23XItemHandler_BaseScript
// 0x8016F2C8, 44 bytes: XItemHandler_BaseScript::CreateObject(void)
struct XItemHandler_BaseScript;
struct XItemHandler_BaseScript {
    static XItemHandler_BaseScript *CreateObject(void);
    XItemHandler_BaseScript(void);
    long m_0[338];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_BaseScript *XItemHandler_BaseScript::CreateObject(void) {
    return new XItemHandler_BaseScript;
}
