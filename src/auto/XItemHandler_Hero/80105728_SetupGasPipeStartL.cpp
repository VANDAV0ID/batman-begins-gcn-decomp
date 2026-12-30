// @match SetupGasPipeStartL__17XItemHandler_Hero
// 0x80105728, 100 bytes: XItemHandler_Hero::SetupGasPipeStartL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStartL(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x504];
    unsigned long m_978;
    char pad_97C[0x828];
    unsigned long m_11A4;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStartL(void) {
    if (m_11A4) {
        if ((m_978 & 1)) {
            return;
        }
    } else {
        if ((m_978 & 2)) {
            return;
        }
    }
    ((XItemHandler_Player *)this)->SetupAnim(0x9000286);
    m_470 = 206;
}
