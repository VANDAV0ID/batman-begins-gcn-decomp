// @match CreateObject__12XItemPhysics
// 0x800B7BA0, 44 bytes: XItemPhysics::CreateObject(void)
struct XItemPhysics;
struct XItemPhysics {
    static XItemPhysics *CreateObject(void);
    XItemPhysics(void);
    long m_0[130];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemPhysics *XItemPhysics::CreateObject(void) {
    return new XItemPhysics;
}
