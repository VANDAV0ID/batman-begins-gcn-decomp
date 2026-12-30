// @match DoSlamLand__17XItemHandler_Hero
// 0x800EEF20, 232 bytes: XItemHandler_Hero::DoSlamLand(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoSlamLand(void);
    void DoCameraCheck(void);
    void MoveNormal(void);
    void MoveAttack(void);
    void SetupMove(void);
    void ResetAttacks(void);
    long DoStandardChecks(void);
    char pad_0[0x49C];
    float m_49C;
    char pad_4A0[0x18];
    float m_4B8;
    char pad_4BC[0x418];
    float m_8D4;
    char pad_8D8[0x2C];
    unsigned long m_904;
    char pad_908[0x38];
    unsigned long m_940;
};
struct XItemHandler_Player {
    void UpdateBtnBuffer(void);
    void UpdateContextButtons(void);
    long DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoSlamLand(void) {
    unsigned long v1;
    DoCameraCheck();
    ((XItemHandler_Player *)this)->UpdateBtnBuffer();
    ((XItemHandler_Player *)this)->UpdateContextButtons();
    m_4B8 = 4e+01f;
    if (DoStandardChecks()) {
        return;
    }
    v1 = m_904;
    switch (v1) {
    default:
        return;
    case 0:
        MoveNormal();
        return;
    case 1:
        ((XItemHandler_Player *)this)->DoContextButtons(m_940);
        return;
    case 2:
        if (((XItemHandler_Player *)this)->DoContextButtons(m_940)) {
            return;
        }
        MoveAttack();
        if (m_8D4 == 0.0f) {
            return;
        }
        SetupMove();
        m_49C = m_8D4 / 1.5f;
        ResetAttacks();
        return;
    }
}
