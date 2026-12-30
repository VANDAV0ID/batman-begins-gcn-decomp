// @match DoGasPipeIdleR__17XItemHandler_Hero
// 0x800F3930, 136 bytes: XItemHandler_Hero::DoGasPipeIdleR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoGasPipeIdleR(void);
    void MoveGasPipe(void);
    void SetupGasPipeStartR(void);
    void SetupGasPipeDropR(void);
    long DoGasPipe(signed char);
    char pad_0[0x8D4];
    float m_8D4;
};
struct XItemHandler_Player {
    void RefreshContextButtons(void);
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoGasPipeIdleR(void) {
    MoveGasPipe();
    ((XItemHandler_Player *)this)->RefreshContextButtons();
    if (m_8D4 >= 0.95f) {
        SetupGasPipeStartR();
    }
    if (DoGasPipe(1) == 0) {
        SetupGasPipeDropR();
        return;
    }
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
