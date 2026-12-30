// @match SetTweenLookAtPos__19XItemHandler_CameraR8EXVector
// 0x800124D0, 40 bytes: XItemHandler_Camera::SetTweenLookAtPos(EXVector &)
struct EXVector;
struct S_v1;
struct XItemHandler_Camera;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Camera {
    void SetTweenLookAtPos(EXVector &);
    char pad_0[0x6E8];
    float m_6E8;
};
void XItemHandler_Camera::SetTweenLookAtPos(EXVector &a1) {
    *(EXVector *)((char *)this + 1768) = a1;
}
