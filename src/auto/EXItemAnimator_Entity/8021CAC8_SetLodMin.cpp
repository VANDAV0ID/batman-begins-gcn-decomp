// @match SetLodMin__21EXItemAnimator_EntityUl
// 0x8021CAC8, 72 bytes: EXItemAnimator_Entity::SetLodMin(unsigned long)
struct EXItemAnimator_Entity;
struct S_v2;
template <class T> inline const T &Max(const T &a, const T &b) { if (a >= b) return a; return b; }
template <class T> inline T ClampHi(T v, T lo, T hi) { if (v >= hi) return hi; if (v <= lo) return lo; return v; }
struct EXItemAnimator_Entity {
    void SetLodMin(unsigned long);
    char pad_0[0x130];
    unsigned char m_130;
    unsigned char m_131;
};
struct S_v2 {
    unsigned char m_0;
};
void EXItemAnimator_Entity::SetLodMin(unsigned long a1) {
    unsigned long v1;
    v1 = ClampHi<unsigned long>(a1, 0, 3);
    m_130 = v1;
    m_131 = Max<unsigned char>(m_130, m_131);
}
