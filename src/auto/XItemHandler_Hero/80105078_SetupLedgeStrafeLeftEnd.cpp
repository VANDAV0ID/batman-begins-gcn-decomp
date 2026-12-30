// @match SetupLedgeStrafeLeftEnd__17XItemHandler_Hero
// 0x80105078, 132 bytes: XItemHandler_Hero::SetupLedgeStrafeLeftEnd(void)
struct S_XItemHandler_Hero_0;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x180];
    unsigned long m_180;
};
struct XItemHandler_Hero {
    void SetupLedgeStrafeLeftEnd(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0x1708];
    float m_1B7C;
    float m_1B80;
    float m_1B84;
    float m_1B88;
    float m_1B8C;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupLedgeStrafeLeftEnd(void) {
    if (m_0->m_180 == 0x9000187) {
        ((XItemHandler_Player *)this)->SetupAnim(0x9000009);
    } else {
        ((XItemHandler_Player *)this)->SetupAnim(0x9000097);
    }
    m_470 = 9;
    m_1B8C = 0.5f;
    m_1B88 = 0.5f;
    m_1B84 = 0.5f;
    m_1B80 = 0.5f;
    m_1B7C = 0.5f;
}
