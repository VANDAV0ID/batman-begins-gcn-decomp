// @match DoGasPipeIdleL__17XItemHandler_Hero
// 0x800F38A8, 136 bytes: XItemHandler_Hero::DoGasPipeIdleL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoGasPipeIdleL(void);
    void MoveGasPipe(void);
    void SetupGasPipeStartL(void);
    void SetupGasPipeDropL(void);
    long DoGasPipe(signed char);
    char pad_0[0x8D4];
    float m_8D4;
};
struct XItemHandler_Player {
    void RefreshContextButtons(void);
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoGasPipeIdleL(void) {
    MoveGasPipe();
    ((XItemHandler_Player *)this)->RefreshContextButtons();
    if (m_8D4 >= 0.95f) {
        SetupGasPipeStartL();
    }
    if (DoGasPipe(1) == 0) {
        SetupGasPipeDropL();
        return;
    }
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
