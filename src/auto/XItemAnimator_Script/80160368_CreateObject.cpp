// @match CreateObject__20XItemAnimator_Script
// 0x80160368, 44 bytes: XItemAnimator_Script::CreateObject(void)
struct XItemAnimator_Script;
struct XItemAnimator_Script {
    static XItemAnimator_Script *CreateObject(void);
    XItemAnimator_Script(void);
    long m_0[104];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemAnimator_Script *XItemAnimator_Script::CreateObject(void) {
    return new XItemAnimator_Script;
}
