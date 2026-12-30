// @match SetCamera__19XItemHandler_CameraP8EXCamera
// 0x80004DC0, 52 bytes: XItemHandler_Camera::SetCamera(EXCamera *)
struct EXCamera;
struct EXVector;
struct S_v1;
struct S_v2;
struct S_v3;
struct XItemHandler_Camera;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXCamera {
    char pad_0[0x18];
    float m_18;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Camera {
    void SetCamera(EXCamera *);
    unsigned long m_0;
    char pad_4[0x6A8];
    EXCamera *m_6AC;
};
void XItemHandler_Camera::SetCamera(EXCamera *a1) {
    S_v2 *v2;
    m_6AC = a1;
    v2 = (S_v2 *)m_0;
    *(EXVector *)((char *)a1 + 24) = *(EXVector *)((char *)v2 + 208);
}
