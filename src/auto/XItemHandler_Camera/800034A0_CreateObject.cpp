// @match CreateObject__19XItemHandler_Camera
// 0x800034A0, 44 bytes: XItemHandler_Camera::CreateObject(void)
struct XItemHandler_Camera;
struct XItemHandler_Camera {
    static XItemHandler_Camera *CreateObject(void);
    XItemHandler_Camera(void);
    long m_0[650];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_Camera *XItemHandler_Camera::CreateObject(void) {
    return new XItemHandler_Camera;
}
