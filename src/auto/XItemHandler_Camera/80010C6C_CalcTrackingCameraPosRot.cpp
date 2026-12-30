// @match CalcTrackingCameraPosRot__19XItemHandler_CameraR8EXVectorT1
// 0x80010C6C, 208 bytes: XItemHandler_Camera::CalcTrackingCameraPosRot(EXVector &, EXVector &)
struct EXVector;
struct S_XItemHandler_Camera_0;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct XItemHandler_Camera;
struct XTrigger;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_XItemHandler_Camera_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v1 {
    char pad_0[0x30];
    float m_30;
    char pad_34[0xC];
    float m_40;
    char pad_44[0xD4];
    unsigned long m_118;
};
struct S_v2 {
    char pad_0[0x104];
    unsigned long m_104;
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
struct XItemHandler_Camera {
    void CalcTrackingCameraPosRot(EXVector &, EXVector &);
    S_XItemHandler_Camera_0 *m_0;
};
struct XTrigger {
    void DoUpdateCurrPosition(void);
};
void XItemHandler_Camera::CalcTrackingCameraPosRot(EXVector &a1, EXVector &a2) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_0->m_154;
    if (v1) {
        v2 = (S_v2 *)v1->m_118;
        if (v2 != 0 && v2->m_104 != 0) {
            ((XTrigger *)v1)->DoUpdateCurrPosition();
        }
        a1 = *(EXVector *)((char *)v1 + 48);
        a2 = *(EXVector *)((char *)v1 + 64);
        return;
    }
    a1.m_C = 0.0f;
    a1.m_8 = 0.0f;
    a1.m_4 = 0.0f;
    a1.m_0 = 0.0f;
    a2.m_C = 0.0f;
    a2.m_8 = 0.0f;
    a2.m_4 = 0.0f;
    a2.m_0 = 0.0f;
}
