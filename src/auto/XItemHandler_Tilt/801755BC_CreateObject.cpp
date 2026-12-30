// @match CreateObject__17XItemHandler_Tilt
// 0x801755BC, 44 bytes: XItemHandler_Tilt::CreateObject(void)
struct XItemHandler_Tilt;
struct XItemHandler_Tilt {
    static XItemHandler_Tilt *CreateObject(void);
    XItemHandler_Tilt(void);
    long m_0[342];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_Tilt *XItemHandler_Tilt::CreateObject(void) {
    return new XItemHandler_Tilt;
}
