// @match CreateObject__26XGameController_WalkToExit
// 0x800C8424, 44 bytes: XGameController_WalkToExit::CreateObject(void)
struct XGameController_WalkToExit;
struct XGameController_WalkToExit {
    static XGameController_WalkToExit *CreateObject(void);
    XGameController_WalkToExit(void);
    long m_0[14];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XGameController_WalkToExit *XGameController_WalkToExit::CreateObject(void) {
    return new XGameController_WalkToExit;
}
