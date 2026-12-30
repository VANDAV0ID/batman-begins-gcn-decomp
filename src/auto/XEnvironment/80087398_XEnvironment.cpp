// @match __12XEnvironment
// 0x80087398, 108 bytes: XEnvironment::XEnvironment(void)
struct SWindModifier;
struct S_v2;
struct XEnvironment;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<SWindModifier, SWindModifier &> {
    void Init(int, int);
    void SetSize(int, int);
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XEnvironment {
    XEnvironment(void);
    char pad_0[0x8];
    float m_8;
};
XEnvironment::XEnvironment(void) {
    EXDataArray<SWindModifier, SWindModifier &> *v1;
    S_v2 *v2;
    v1 = (EXDataArray<SWindModifier, SWindModifier &> *)((char *)this + 24);
    v1->Init(0, -1);
    v2 = (S_v2 *)((char *)this + 8);
    m_8 = 0.0f;
    v2->m_4 = 0.0f;
    v2->m_8 = 0.0f;
    v2->m_C = 0.0f;
    v1->SetSize(5, 5);
}
