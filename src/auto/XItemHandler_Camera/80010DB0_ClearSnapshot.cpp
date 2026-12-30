// @match ClearSnapshot__19XItemHandler_CameraP15XCameraSnapshot
// 0x80010DB0, 24 bytes: XItemHandler_Camera::ClearSnapshot(XCameraSnapshot *)
struct XCameraSnapshot;
struct XItemHandler_Camera;
struct XCameraSnapshot {
    unsigned char m_0;
};
struct XItemHandler_Camera {
    void ClearSnapshot(XCameraSnapshot *);
};
void XItemHandler_Camera::ClearSnapshot(XCameraSnapshot *a1) {
    XCameraSnapshot *v1;
    v1 = a1;
    if (v1 == 0) {
        v1 = (XCameraSnapshot *)((char *)this + 1000);
    }
    v1->m_0 = 0;
}
