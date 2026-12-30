// @match SetLodMin__21EXItemRender_SkinAnimUl
// 0x80235390, 72 bytes: EXItemRender_SkinAnim::SetLodMin(unsigned long)
struct EXItemRender_SkinAnim;
struct S_v2;
template <class T> inline const T &Max(const T &a, const T &b) { if (a >= b) return a; return b; }
template <class T> inline T ClampHi(T v, T lo, T hi) { if (v >= hi) return hi; if (v <= lo) return lo; return v; }
struct EXItemRender_SkinAnim {
    void SetLodMin(unsigned long);
    char pad_0[0x12];
    unsigned char m_12;
    unsigned char m_13;
};
struct S_v2 {
    unsigned char m_0;
};
void EXItemRender_SkinAnim::SetLodMin(unsigned long a1) {
    unsigned long v1;
    v1 = ClampHi<unsigned long>(a1, 0, 10);
    m_12 = v1;
    m_13 = Max<unsigned char>(m_12, m_13);
}
