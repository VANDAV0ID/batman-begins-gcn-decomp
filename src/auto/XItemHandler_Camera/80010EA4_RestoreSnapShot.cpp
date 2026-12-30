// @match RestoreSnapShot__19XItemHandler_CameraP15XCameraSnapshot
// 0x80010EA4, 384 bytes: XItemHandler_Camera::RestoreSnapShot(XCameraSnapshot *)
struct EXVector;
struct S_gpGameWnd;
struct S_v10;
struct S_v11;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v6;
struct S_v7;
struct S_v8;
struct S_v9;
struct XApp;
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
struct S_v10 {
    char pad_0[0x28];
    float m_28;
};
struct S_v11 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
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
struct S_v6 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x4D];
    float m_D0;
};
struct S_v7 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v8 {
    char pad_0[0x18];
    float m_18;
};
struct S_v9 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XApp {
    void SetTriggerSpawnPos(EXVector &);
    long m_0[4];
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
    void RestoreSnapShot(XCameraSnapshot *);
    void CalculateUpVect(void);
    void SetCameraMode(unsigned long);
    unsigned long m_0;
    char pad_4[0x6A8];
    unsigned long m_6AC;
    char pad_6B0[0x90];
    float m_740;
    char pad_744[0xC];
    float m_750;
    char pad_754[0x250];
    float m_9A4;
    float m_9A8;
    float m_9AC;
    char pad_9B0[0x4];
    float m_9B4;
    char pad_9B8[0x1C];
    float m_9D4;
    char pad_9D8[0x20];
    unsigned long m_9F8;
    char pad_9FC[0x9];
    unsigned char m_A05;
    char pad_A06[0x11];
    unsigned char m_A17;
};
extern "C" S_gpGameWnd *gpGameWnd;
extern "C" XApp theApp;
void XItemHandler_Camera::RestoreSnapShot(XCameraSnapshot *a1) {
    XCameraSnapshot *v1;
    S_v3 *v3;
    S_v5 *v5;
    S_v6 *v6;
    S_v8 *v8;
    S_v10 *v10;
    v1 = a1;
    if (v1 == 0) {
        v1 = (XCameraSnapshot *)((char *)this + 1000);
    }
    if (v1->m_0 == 0) {
        return;
    }
    v3 = (S_v3 *)((char *)this + 1872);
    m_9A8 = v1->m_8;
    v5 = (S_v5 *)((char *)this + 1856);
    m_9A4 = v1->m_C;
    m_9B4 = v1->m_10;
    m_9AC = v1->m_14;
    m_9D4 = v1->m_18;
    *(EXVector *)((char *)this + 1872) = *(EXVector *)((char *)v1 + 32);
    *(EXVector *)((char *)this + 1856) = *(EXVector *)((char *)v1 + 48);
    CalculateUpVect();
    gpGameWnd->m_1AC = v1->m_1C;
    v6 = (S_v6 *)m_0;
    *(EXVector *)((char *)v6 + 208) = *(EXVector *)((char *)this + 1872);
    v6->m_82 = 0;
    v8 = (S_v8 *)m_6AC;
    *(EXVector *)((char *)v8 + 24) = *(EXVector *)((char *)this + 1872);
    if (m_A17 == 0) {
        theApp.SetTriggerSpawnPos(*(EXVector *)v3);
    }
    v10 = (S_v10 *)m_6AC;
    *(EXVector *)((char *)v10 + 40) = *(EXVector *)((char *)this + 1856);
    m_A05 = 0;
    m_9F8 = 3;
    SetCameraMode(v1->m_4);
}
