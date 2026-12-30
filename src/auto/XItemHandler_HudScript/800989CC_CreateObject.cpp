// @match CreateObject__22XItemHandler_HudScript
// 0x800989CC, 44 bytes: XItemHandler_HudScript::CreateObject(void)
struct XItemHandler_HudScript;
struct XItemHandler_HudScript {
    static XItemHandler_HudScript *CreateObject(void);
    XItemHandler_HudScript(void);
    long m_0[252];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_HudScript *XItemHandler_HudScript::CreateObject(void) {
    return new XItemHandler_HudScript;
}
