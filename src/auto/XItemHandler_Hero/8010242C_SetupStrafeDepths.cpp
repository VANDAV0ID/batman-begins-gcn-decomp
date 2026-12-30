// @match SetupStrafeDepths__17XItemHandler_Hero
// 0x8010242C, 116 bytes: XItemHandler_Hero::SetupStrafeDepths(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void SetupStrafeDepths(void);
    char pad_0[0x1274];
    float m_1274;
    float m_1278;
    float m_127C;
};
void XItemHandler_Hero::SetupStrafeDepths(void) {
    float v1;
    v1 = m_1274;
    if (v1 > 0.5f) {
        if (v1 > 0.75f) {
            m_1278 = 0.0f;
        } else {
            m_1278 = 0.5f;
        }
        m_127C = m_1274;
        return;
    }
    if (v1 < 0.25f) {
        m_127C = 1.0f;
    } else {
        m_127C = 0.5f;
    }
    m_1278 = m_1274;
}
