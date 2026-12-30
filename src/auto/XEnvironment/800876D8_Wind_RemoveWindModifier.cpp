// @match Wind_RemoveWindModifier__12XEnvironmentl
// 0x800876D8, 112 bytes: XEnvironment::Wind_RemoveWindModifier(long)
struct SWindModifier;
struct S_i0;
struct XEnvironment;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<SWindModifier, SWindModifier &> {
    void RemoveAt(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    S_i0 *m_C;
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0x34];
};
struct XEnvironment {
    long Wind_RemoveWindModifier(long);
};
long XEnvironment::Wind_RemoveWindModifier(long a1) {
    long v1;
    EXDataArray<SWindModifier, SWindModifier &> *v2;
    v1 = 0;
    v2 = (EXDataArray<SWindModifier, SWindModifier &> *)((char *)this + 24);
    while (v1 < (long)v2->m_8) {
        if (At(v2->m_C, v1).m_0 == a1) {
            v2->RemoveAt(v1, 1);
            return 1;
        }
        v1 = v1 + 1;
    }
    return 0;
}
