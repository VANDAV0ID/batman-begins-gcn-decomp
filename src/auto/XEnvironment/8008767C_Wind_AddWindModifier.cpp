// @match Wind_AddWindModifier__12XEnvironmentR13SWindModifier
// 0x8008767C, 92 bytes: XEnvironment::Wind_AddWindModifier(SWindModifier &)
struct SWindModifier;
struct XEnvironment;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<SWindModifier, SWindModifier &> {
    long Add(SWindModifier &, int);
    char pad_0[0xC];
    unsigned long m_C;
};
struct XEnvironment {
    unsigned long Wind_AddWindModifier(SWindModifier &);
    unsigned long m_0;
};
unsigned long XEnvironment::Wind_AddWindModifier(SWindModifier &a1) {
    EXDataArray<SWindModifier, SWindModifier &> *v1;
    long v2;
    v1 = (EXDataArray<SWindModifier, SWindModifier &> *)((char *)this + 24);
    v2 = v1->Add(a1, 1) * 56;
    *(unsigned long *)(v1->m_C + v2) = m_0;
    m_0 += 1;
    return *(unsigned long *)(v1->m_C + v2);
}
