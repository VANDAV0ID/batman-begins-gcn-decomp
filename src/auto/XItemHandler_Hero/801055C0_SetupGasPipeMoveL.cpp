// @match SetupGasPipeMoveL__17XItemHandler_Hero
// 0x801055C0, 120 bytes: XItemHandler_Hero::SetupGasPipeMoveL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeMoveL(void);
    void SetupGasPipeStopL(void);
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
void XItemHandler_Hero::SetupGasPipeMoveL(void) {
    if (m_11A4) {
        if ((m_978 & 1) == 0) {
            goto L5;
        }
        SetupGasPipeStopL();
        return;
    }
    if ((m_978 & 2)) {
        SetupGasPipeStopL();
        return;
    }
L5:;
    ((XItemHandler_Player *)this)->SetupAnim(0x9000284);
    m_470 = 202;
}
