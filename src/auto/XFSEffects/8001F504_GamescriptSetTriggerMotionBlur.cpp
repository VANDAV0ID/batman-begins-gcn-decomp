// @match GamescriptSetTriggerMotionBlur__10XFSEffectsfff
// 0x8001F504, 52 bytes: XFSEffects::GamescriptSetTriggerMotionBlur(float, float, float)
struct XFSEffects;
struct XFSEffects {
    void GamescriptSetTriggerMotionBlur(float, float, float);
    char pad_0[0x88];
    unsigned char m_88;
    char pad_89[0x3];
    float m_8C;
    float m_90;
    float m_94;
};
void XFSEffects::GamescriptSetTriggerMotionBlur(float a1, float a2, float a3) {
    if (a3 > 0.0f) {
        m_88 = 1;
        m_8C = a3;
        m_90 = a1;
        m_94 = a2;
        return;
    }
    m_88 = 0;
}
