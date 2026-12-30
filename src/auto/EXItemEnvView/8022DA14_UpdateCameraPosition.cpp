// @match UpdateCameraPosition__13EXItemEnvViewR8EXCamera
// 0x8022DA14, 80 bytes: EXItemEnvView::UpdateCameraPosition(EXCamera &)
struct EXCamera;
struct EXItemEnvView;
struct EXVector;
struct S_v1;
struct S_v2;
struct S_v3;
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
    char pad_1C[0xC];
    float m_28;
};
struct EXItemEnvView {
    void UpdateCameraPosition(EXCamera &);
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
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
void EXItemEnvView::UpdateCameraPosition(EXCamera &a1) {
    *(EXVector *)this = *(EXVector *)((char *)&a1 + 24);
    *(EXVector *)((char *)this + 16) = *(EXVector *)((char *)&a1 + 40);
}
