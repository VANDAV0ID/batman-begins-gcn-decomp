// @match SetTween__19XItemHandler_CamerafR8EXVectorT2P8XTriggerSc
// 0x800120E0, 200 bytes: XItemHandler_Camera::SetTween(float, EXVector &, EXVector &, XTrigger *, signed char)
struct EXVector;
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
struct S_v1 {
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
struct XItemHandler_Camera {
    void SetTween(float, EXVector &, EXVector &, XTrigger *, signed char);
    void SetTween(float);
    char pad_0[0x6D8];
    float m_6D8;
    char pad_6DC[0xC];
    float m_6E8;
    char pad_6EC[0xC];
    float m_6F8;
    char pad_6FC[0x1FC];
    unsigned char m_8F8;
};
struct XTrigger {
    char pad_0[0x10];
    float m_10;
};
void XItemHandler_Camera::SetTween(float a1, EXVector &a2, EXVector &a3, XTrigger *a4, signed char a5) {
    SetTween(a1);
    *(EXVector *)((char *)this + 1752) = a2;
    *(EXVector *)((char *)this + 1768) = a3;
    if (a4 == 0) {
        return;
    }
    *(EXVector *)((char *)this + 1784) = *(EXVector *)((char *)a4 + 16);
    if (a5) {
        m_8F8 = 3;
    } else {
        m_8F8 = 2;
    }
}
