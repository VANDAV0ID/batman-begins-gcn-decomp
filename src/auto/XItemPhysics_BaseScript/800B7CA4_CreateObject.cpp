// @match CreateObject__23XItemPhysics_BaseScript
// 0x800B7CA4, 44 bytes: XItemPhysics_BaseScript::CreateObject(void)
struct XItemPhysics_BaseScript;
struct XItemPhysics_BaseScript {
    static XItemPhysics_BaseScript *CreateObject(void);
    XItemPhysics_BaseScript(void);
    long m_0[140];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemPhysics_BaseScript *XItemPhysics_BaseScript::CreateObject(void) {
    return new XItemPhysics_BaseScript;
}
