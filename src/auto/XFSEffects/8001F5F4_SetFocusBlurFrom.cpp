// @match SetFocusBlurFrom__10XFSEffectsfif
// 0x8001F5F4, 88 bytes: XFSEffects::SetFocusBlurFrom(float, int, float)
struct XFSEffects;
struct XFSEffects {
    void SetFocusBlurFrom(float, int, float);
    char pad_0[0xB8];
    unsigned char m_B8;
    char pad_B9[0x3];
    unsigned long m_BC;
    unsigned long m_C0;
    unsigned long m_C4;
    float m_C8;
    float m_CC;
    float m_D0;
    float m_D4;
    float m_D8;
};
void XFSEffects::SetFocusBlurFrom(float a1, int a2, float a3) {
    float v1;
    unsigned long v2;
    m_B8 = 1;
    if (a3 > 0.0f) {
        m_D0 = 0.0f;
        v1 = m_C8;
        v2 = m_BC;
        m_D4 = a1;
        m_D8 = v1;
        m_C0 = a2;
        m_CC = a3 / 3e+01f;
        m_C4 = v2;
        return;
    }
    m_CC = 0.0f;
    m_C8 = a1;
    m_BC = a2;
}
