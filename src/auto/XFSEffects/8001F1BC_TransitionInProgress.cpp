// @match TransitionInProgress__10XFSEffects
// 0x8001F1BC, 120 bytes: XFSEffects::TransitionInProgress(void)
struct XFSEffects;
struct XFSEffects {
    long TransitionInProgress(void);
    char pad_0[0xA8];
    float m_A8;
    char pad_AC[0xC];
    unsigned char m_B8;
    char pad_B9[0x13];
    float m_CC;
    char pad_D0[0x14];
    float m_E4;
    char pad_E8[0x17];
    unsigned char m_FF;
    char pad_100[0x34];
    float m_134;
    char pad_138[0x38];
    float m_170;
    char pad_174[0x24];
    float m_198;
};
long XFSEffects::TransitionInProgress(void) {
    if ((((((m_A8 != 0.0f || (m_B8 != 0 && m_CC != 0.0f)) || m_E4 != 0.0f) || m_134 != 0.0f) || m_170 != 0.0f) || m_198 != 0.0f) || m_FF != 0) {
        return 1;
    }
    return 0;
}
