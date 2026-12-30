// @match Wind_ResetWindForLevel__12XEnvironment
// 0x80087748, 80 bytes: XEnvironment::Wind_ResetWindForLevel(void)
struct SWindModifier;
struct S_v1;
struct XEnvironment;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<SWindModifier, SWindModifier &> {
    void SetSize(int, int);
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XEnvironment {
    void Wind_ResetWindForLevel(void);
    unsigned long m_0;
    char pad_4[0x4];
    float m_8;
};
void XEnvironment::Wind_ResetWindForLevel(void) {
    S_v1 *v1;
    m_0 = 1;
    v1 = (S_v1 *)((char *)this + 8);
    m_8 = 0.0f;
    v1->m_4 = 0.0f;
    v1->m_8 = 0.0f;
    v1->m_C = 0.0f;
    ((EXDataArray<SWindModifier, SWindModifier &> *)((char *)this + 24))->SetSize(5, 5);
}
