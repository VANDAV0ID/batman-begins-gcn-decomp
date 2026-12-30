// @match _._19XItemHandler_Camera
// 0x800034CC, 88 bytes: XItemHandler_Camera::~XItemHandler_Camera(void)
struct XItemHandler;
struct XItemHandler_Camera;
struct XItemHandler {
    ~XItemHandler(void);
    unsigned long m_0;
    virtual void vf_008(void);
};
struct XItemHandler_Camera : XItemHandler {
    ~XItemHandler_Camera(void);
    virtual void vf_00C(void);
};
extern "C" unsigned long gpCameraItem;
extern "C" unsigned long gpHighlightCameraItem;
XItemHandler_Camera::~XItemHandler_Camera(void) {
    unsigned long v1;
    v1 = m_0;
    if (v1 == gpCameraItem) {
        gpCameraItem = 0;
    }
    if (v1 == gpHighlightCameraItem) {
        gpHighlightCameraItem = 0;
    }
}
