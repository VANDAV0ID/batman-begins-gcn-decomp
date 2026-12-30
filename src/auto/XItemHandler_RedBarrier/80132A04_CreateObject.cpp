// @match CreateObject__23XItemHandler_RedBarrier
// 0x80132A04, 44 bytes: XItemHandler_RedBarrier::CreateObject(void)
struct XItemHandler_RedBarrier;
struct XItemHandler_RedBarrier {
    static XItemHandler_RedBarrier *CreateObject(void);
    XItemHandler_RedBarrier(void);
    long m_0[250];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_RedBarrier *XItemHandler_RedBarrier::CreateObject(void) {
    return new XItemHandler_RedBarrier;
}
