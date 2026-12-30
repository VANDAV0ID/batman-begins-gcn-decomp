// @match SetReputation__18XCtrlRACReputationf
// 0x80074888, 176 bytes: XCtrlRACReputation::SetReputation(float)
struct XCtrlBase;
struct XCtrlRACReputation;
template <class T> inline T ClampLtGt(T v, T lo, T hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
struct XCtrlBase {
    void SetCtrlSize(long, long);
    void SetCtrlPos(long, long, signed char);
};
struct XCtrlRACReputation {
    void SetReputation(float);
    char pad_0[0x120];
    unsigned long m_120;
    char pad_124[0x4];
    unsigned long m_128;
    char pad_12C[0x138];
    unsigned long m_264;
    char pad_268[0x80];
    float m_2E8;
};
void XCtrlRACReputation::SetReputation(float a1) {
    float v1;
    v1 = ClampLtGt<float>(a1, 0.0f, 1.0f);
    if (m_2E8 == v1) {
        return;
    }
    ((XCtrlBase *)((char *)this + 264))->SetCtrlSize((long)(v1 * 89.0f), 18);
    ((XCtrlBase *)((char *)this + 584))->SetCtrlPos(m_120 + m_128, m_264, 1);
    m_2E8 = v1;
}
