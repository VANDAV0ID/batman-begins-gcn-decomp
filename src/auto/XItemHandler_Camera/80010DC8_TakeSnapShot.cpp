// @match TakeSnapShot__19XItemHandler_CameraP15XCameraSnapshot
// 0x80010DC8, 220 bytes: XItemHandler_Camera::TakeSnapShot(XCameraSnapshot *)
struct EXVector;
struct S_gpGameWnd;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct XCameraSnapshot;
struct XItemHandler_Camera;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_gpGameWnd {
    char pad_0[0x1AC];
    float m_1AC;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XCameraSnapshot {
    unsigned char m_0;
    char pad_1[0x3];
    unsigned long m_4;
    float m_8;
    float m_C;
    float m_10;
    float m_14;
    float m_18;
    float m_1C;
    float m_20;
    char pad_24[0xC];
    float m_30;
};
struct XItemHandler_Camera {
    void TakeSnapShot(XCameraSnapshot *);
    void DynamicLook_Kill(void);
    char pad_0[0x740];
    float m_740;
    char pad_744[0xC];
    float m_750;
    char pad_754[0x1C8];
    unsigned long m_91C;
    char pad_920[0x84];
    float m_9A4;
    float m_9A8;
    float m_9AC;
    char pad_9B0[0x4];
    float m_9B4;
    char pad_9B8[0x1C];
    float m_9D4;
};
extern "C" S_gpGameWnd *gpGameWnd;
void XItemHandler_Camera::TakeSnapShot(XCameraSnapshot *a1) {
    XCameraSnapshot *v1;
    v1 = a1;
    if (m_91C == 22) {
        DynamicLook_Kill();
    }
    if (v1 == 0) {
        v1 = (XCameraSnapshot *)((char *)this + 1000);
    }
    v1->m_8 = m_9A8;
    v1->m_C = m_9A4;
    v1->m_10 = m_9B4;
    v1->m_14 = m_9AC;
    v1->m_18 = m_9D4;
    v1->m_1C = gpGameWnd->m_1AC;
    v1->m_4 = m_91C;
    *(EXVector *)((char *)v1 + 32) = *(EXVector *)((char *)this + 1872);
    *(EXVector *)((char *)v1 + 48) = *(EXVector *)((char *)this + 1856);
    v1->m_0 = 1;
}
