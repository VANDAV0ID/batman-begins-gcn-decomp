// @match CreateObject__24XItemHandler_PathTrigger
// 0x8017548C, 44 bytes: XItemHandler_PathTrigger::CreateObject(void)
struct XItemHandler_PathTrigger;
struct XItemHandler_PathTrigger {
    static XItemHandler_PathTrigger *CreateObject(void);
    XItemHandler_PathTrigger(void);
    long m_0[390];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_PathTrigger *XItemHandler_PathTrigger::CreateObject(void) {
    return new XItemHandler_PathTrigger;
}
