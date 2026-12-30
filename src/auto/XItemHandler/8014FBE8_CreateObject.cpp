// @match CreateObject__12XItemHandler
// 0x8014FBE8, 44 bytes: XItemHandler::CreateObject(void)
struct XItemHandler;
struct XItemHandler {
    static XItemHandler *CreateObject(void);
    XItemHandler(void);
    long m_0[250];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler *XItemHandler::CreateObject(void) {
    return new XItemHandler;
}
