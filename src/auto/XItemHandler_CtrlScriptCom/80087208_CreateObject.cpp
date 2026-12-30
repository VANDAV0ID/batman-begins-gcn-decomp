// @match CreateObject__26XItemHandler_CtrlScriptCom
// 0x80087208, 44 bytes: XItemHandler_CtrlScriptCom::CreateObject(void)
struct XItemHandler_CtrlScriptCom;
struct XItemHandler_CtrlScriptCom {
    static XItemHandler_CtrlScriptCom *CreateObject(void);
    XItemHandler_CtrlScriptCom(void);
    long m_0[340];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_CtrlScriptCom *XItemHandler_CtrlScriptCom::CreateObject(void) {
    return new XItemHandler_CtrlScriptCom;
}
