// @match PressButton__25XTrigger_CO_HackingCamera
// 0x8019A6E0, 112 bytes: XTrigger_CO_HackingCamera::PressButton(void)
struct XTrigger_CO_HackingCamera;
template <class T> inline T ClampGeLe(T v, T lo, T hi) { if (v >= hi) return hi; if (v <= lo) return lo; return v; }
struct XTrigger_CO_HackingCamera {
    void PressButton(void);
    char pad_0[0x138];
    float m_138;
    float m_13C;
};
void XTrigger_CO_HackingCamera::PressButton(void) {
    float v1;
    float v2;
    float v3;
    float v4;
    v1 = m_13C;
    v2 = m_138;
    v3 = v1 - (v1 * 0.2f * v1 * v1 / (v2 * v2) + 4.0f);
    m_13C = v3;
    v4 = ClampGeLe<float>(v3, 0.0f, v2);
    m_13C = v4;
}
