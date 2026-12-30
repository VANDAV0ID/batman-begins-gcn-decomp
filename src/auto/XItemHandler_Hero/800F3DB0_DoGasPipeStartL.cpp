// @match DoGasPipeStartL__17XItemHandler_Hero
// 0x800F3DB0, 156 bytes: XItemHandler_Hero::DoGasPipeStartL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoGasPipeStartL(void);
    void MoveGasPipe(void);
    void SetupGasPipeMoveL(void);
    void SetupGasPipeStopL(void);
    void SetupGasPipeDropL(void);
    long DoGasPipe(signed char);
    char pad_0[0x8D4];
    float m_8D4;
    char pad_8D8[0x2C];
    unsigned long m_904;
};
struct XItemHandler_Player {
    void RefreshContextButtons(void);
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoGasPipeStartL(void) {
    MoveGasPipe();
    ((XItemHandler_Player *)this)->RefreshContextButtons();
    if (m_904) {
        if (m_8D4 != 0.0f) {
            SetupGasPipeMoveL();
        } else {
            SetupGasPipeStopL();
        }
    }
    if (DoGasPipe(1) == 0) {
        SetupGasPipeDropL();
        return;
    }
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
