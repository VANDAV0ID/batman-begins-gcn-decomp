// @match SetTriggerNoise__10XFSEffectsScffff
// 0x8001F798, 108 bytes: XFSEffects::SetTriggerNoise(signed char, float, float, float, float)
struct XFSEffects;
struct XFSEffects {
    void SetTriggerNoise(signed char, float, float, float, float);
    char pad_0[0x98];
    unsigned char m_98;
    unsigned char m_99;
    char pad_9A[0x2];
    float m_9C;
    float m_A0;
    float m_A4;
    float m_A8;
    float m_AC;
    float m_B0;
    float m_B4;
};
void XFSEffects::SetTriggerNoise(signed char a1, float a2, float a3, float a4, float a5) {
    unsigned long v1;
    v1 = a1 & 1;
    if (v1) {
        m_98 = 1;
        m_99 = a1 & 2;
        m_A0 = a3;
        m_A4 = a4;
        if ((a1 & 4) != 0 && a5 > 0.0f) {
            m_AC = 0.0f;
            m_A8 = a5;
            m_B0 = m_9C;
            m_B4 = a2;
            return;
        }
        m_9C = a2;
        m_A8 = 0.0f;
        return;
    }
    m_98 = v1;
}
