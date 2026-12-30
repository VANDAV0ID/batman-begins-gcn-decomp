// @match ShowAreaFear__11XFearFactorSc
// 0x8003CB24, 96 bytes: XFearFactor::ShowAreaFear(signed char)
struct XFearFactor;
struct XHUD;
struct XFearFactor {
    static void ShowAreaFear(signed char);
    static float m_AreaFear;
};
struct XHUD {
    static void AreaFear_Enable(signed char);
    static void AreaFear_Show(float);
};
void XFearFactor::ShowAreaFear(signed char a1) {
    if (a1) {
        XHUD::AreaFear_Enable(1);
        XHUD::AreaFear_Show(-1.0f);
        return;
    }
    XHUD::AreaFear_Enable(0);
    XHUD::AreaFear_Show(0.0f);
    XFearFactor::m_AreaFear = 0.0f;
}
