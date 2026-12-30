// @match CreateObject__30XItemHandler_ScriptWaterRipple
// 0x8016C99C, 44 bytes: XItemHandler_ScriptWaterRipple::CreateObject(void)
struct XItemHandler_ScriptWaterRipple;
struct XItemHandler_ScriptWaterRipple {
    static XItemHandler_ScriptWaterRipple *CreateObject(void);
    XItemHandler_ScriptWaterRipple(void);
    long m_0[256];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_ScriptWaterRipple *XItemHandler_ScriptWaterRipple::CreateObject(void) {
    return new XItemHandler_ScriptWaterRipple;
}
