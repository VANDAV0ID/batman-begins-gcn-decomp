// @match ProcessTargetEnteredFOV__11XFearFactorP27XReaction_Vision_SeenTargetP5XItem
// 0x8003BE3C, 108 bytes: XFearFactor::ProcessTargetEnteredFOV(XReaction_Vision_SeenTarget *, XItem *)
struct S_l12;
struct S_l8;
struct XFearFactor;
struct XItem;
struct XReaction_Vision_SeenTarget;
template <class T> inline const T &Min(const T &a, const T &b) { if (a <= b) return a; return b; }
struct S_l12 {
    float m_0;
};
struct S_l8 {
    float m_0;
};
struct XFearFactor {
    void ProcessTargetEnteredFOV(XReaction_Vision_SeenTarget *, XItem *);
    static float m_AreaFear;
};
extern "C" char theApp[];
void XFearFactor::ProcessTargetEnteredFOV(XReaction_Vision_SeenTarget *a1, XItem *a2) {
    S_l8 l8;
    S_l12 l12;
    XFearFactor::m_AreaFear = Min(XFearFactor::m_AreaFear + (float)(double)(unsigned long)*(unsigned char *)(theApp + 260), 1e+02f);
}
