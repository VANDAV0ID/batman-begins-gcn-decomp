// @match SetupGasPipeMoveR__17XItemHandler_Hero
// 0x80105638, 120 bytes: XItemHandler_Hero::SetupGasPipeMoveR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeMoveR(void);
    void SetupGasPipeStopR(void);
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
void XItemHandler_Hero::SetupGasPipeMoveR(void) {
    if (m_11A4) {
        if ((m_978 & 1) == 0) {
            goto L5;
        }
        SetupGasPipeStopR();
        return;
    }
    if ((m_978 & 2)) {
        SetupGasPipeStopR();
        return;
    }
L5:;
    ((XItemHandler_Player *)this)->SetupAnim(0x9000285);
    m_470 = 203;
}
