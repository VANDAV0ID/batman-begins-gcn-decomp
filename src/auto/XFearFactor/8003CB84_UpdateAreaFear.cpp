// @match UpdateAreaFear__11XFearFactor
// 0x8003CB84, 104 bytes: XFearFactor::UpdateAreaFear(void)
struct S_l12;
struct S_l8;
struct XFearFactor;
struct XHUD;
template <class T> inline const T &Max(const T &a, const T &b) { if (a >= b) return a; return b; }
struct S_l12 {
    float m_0;
};
struct S_l8 {
    float m_0;
};
struct XFearFactor {
    void UpdateAreaFear(void);
    static float m_AreaFearDecay;
    static float m_AreaFear;
};
struct XHUD {
    void AreaFear_Set(float);
};
void XFearFactor::UpdateAreaFear(void) {
    S_l8 l8;
    S_l12 l12;
    float v3;
    v3 = Max(0.0f, XFearFactor::m_AreaFear - XFearFactor::m_AreaFearDecay);
    XFearFactor::m_AreaFear = v3;
    ((XHUD *)this)->AreaFear_Set(v3 / 1e+02f);
}
