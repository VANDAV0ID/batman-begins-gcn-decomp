// @match SetTweenToCutscene__19XItemHandler_Camera
// 0x8001204C, 148 bytes: XItemHandler_Camera::SetTweenToCutscene(void)
struct EXCommonCamera;
struct EXVector;
struct S_gpGameWnd;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct XItemHandler_Camera;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXCommonCamera {
    float FocalLength(void) const;
};
struct S_gpGameWnd {
    char pad_0[0x1AC];
    float m_1AC;
};
struct S_v1 {
    char pad_0[0xD0];
    float m_D0;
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
struct XItemHandler_Camera {
    void SetTweenToCutscene(void);
    unsigned long m_0;
    char pad_4[0x6A8];
    EXCommonCamera *m_6AC;
    char pad_6B0[0x90];
    float m_740;
    char pad_744[0x4C];
    float m_790;
    char pad_794[0xC];
    float m_7A0;
    char pad_7A4[0xC];
    float m_7B0;
    float m_7B4;
};
extern "C" S_gpGameWnd *gpGameWnd;
void XItemHandler_Camera::SetTweenToCutscene(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    *(EXVector *)((char *)this + 1952) = *(EXVector *)((char *)v1 + 208);
    *(EXVector *)((char *)this + 1936) = *(EXVector *)((char *)this + 1856);
    m_7B0 = m_6AC->FocalLength();
    m_7B4 = gpGameWnd->m_1AC;
}
