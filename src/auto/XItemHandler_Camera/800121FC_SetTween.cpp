// @match SetTween__19XItemHandler_Cameraf
// 0x800121FC, 112 bytes: XItemHandler_Camera::SetTween(float)
struct EXVector;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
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
    void SetTween(float);
    char pad_0[0x6B8];
    float m_6B8;
    char pad_6BC[0xC];
    float m_6C8;
    char pad_6CC[0x5C];
    float m_728;
    char pad_72C[0x14];
    float m_740;
    char pad_744[0xC];
    float m_750;
    char pad_754[0xD0];
    float m_824;
    float m_828;
    char pad_82C[0xCC];
    unsigned char m_8F8;
    char pad_8F9[0xDB];
    float m_9D4;
    char pad_9D8[0x2C];
    unsigned char m_A04;
};
void XItemHandler_Camera::SetTween(float a1) {
    m_824 = a1;
    m_728 = m_9D4;
    m_828 = a1;
    *(EXVector *)((char *)this + 1720) = *(EXVector *)((char *)this + 1872);
    *(EXVector *)((char *)this + 1736) = *(EXVector *)((char *)this + 1856);
    m_8F8 = 0;
    m_A04 = 0;
}
