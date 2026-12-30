// @match SetTween__19XItemHandler_CamerafR8EXVector
// 0x800121A8, 84 bytes: XItemHandler_Camera::SetTween(float, EXVector &)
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
    void SetTween(float, EXVector &);
    void SetTween(float);
    char pad_0[0x6D8];
    float m_6D8;
};
void XItemHandler_Camera::SetTween(float a1, EXVector &a2) {
    SetTween(a1);
    *(EXVector *)((char *)this + 1752) = a2;
}
