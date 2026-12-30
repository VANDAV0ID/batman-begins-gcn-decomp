// @match CreateObject__21XItemHandler_HackLock
// 0x8017565C, 44 bytes: XItemHandler_HackLock::CreateObject(void)
struct XItemHandler_HackLock;
struct XItemHandler_HackLock {
    static XItemHandler_HackLock *CreateObject(void);
    XItemHandler_HackLock(void);
    long m_0[340];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_HackLock *XItemHandler_HackLock::CreateObject(void) {
    return new XItemHandler_HackLock;
}
