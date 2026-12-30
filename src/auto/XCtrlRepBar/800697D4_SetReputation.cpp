// @match SetReputation__11XCtrlRepBarf
// 0x800697D4, 176 bytes: XCtrlRepBar::SetReputation(float)
struct XCtrlBase;
struct XCtrlRepBar;
template <class T> inline T ClampLtGt(T v, T lo, T hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
struct XCtrlBase {
    void SetCtrlSize(long, long);
    void SetCtrlPos(long, long, signed char);
};
struct XCtrlRepBar {
    void SetReputation(float);
    char pad_0[0x138];
    unsigned long m_138;
    char pad_13C[0x4];
    unsigned long m_140;
    char pad_144[0x138];
    unsigned long m_27C;
    char pad_280[0x80];
    float m_300;
};
void XCtrlRepBar::SetReputation(float a1) {
    float v1;
    v1 = ClampLtGt<float>(a1, 0.0f, 1.0f);
    if (m_300 == v1) {
        return;
    }
    ((XCtrlBase *)((char *)this + 288))->SetCtrlSize((long)(v1 * 89.0f), 18);
    ((XCtrlBase *)((char *)this + 608))->SetCtrlPos(m_138 + m_140, m_27C, 1);
    m_300 = v1;
}
