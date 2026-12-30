// @match GamescriptSetTriggerFocusBlur__10XFSEffectsffUc
// 0x8001F538, 100 bytes: XFSEffects::GamescriptSetTriggerFocusBlur(float, float, unsigned char)
struct XFSEffects;
struct XFSEffects {
    void GamescriptSetTriggerFocusBlur(float, float, unsigned char);
    char pad_0[0xB8];
    unsigned char m_B8;
    char pad_B9[0x3];
    unsigned long m_BC;
    char pad_C0[0x8];
    float m_C8;
    float m_CC;
    float m_D0;
    float m_D4;
    float m_D8;
};
void XFSEffects::GamescriptSetTriggerFocusBlur(float a1, float a2, unsigned char a3) {
    if (a1 > 0.0f && a3 != 0) {
        m_B8 = 1;
        m_BC = a3;
        if (a2 > 0.0f) {
            m_CC = a2;
            m_D0 = 0.0f;
            m_D4 = m_C8;
            m_D8 = a1;
            return;
        }
        m_CC = 0.0f;
        m_C8 = a1;
        return;
    }
    m_B8 = 0;
    m_BC = 0;
}
