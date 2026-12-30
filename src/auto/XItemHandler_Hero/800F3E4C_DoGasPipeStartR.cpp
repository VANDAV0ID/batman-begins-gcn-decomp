// @match DoGasPipeStartR__17XItemHandler_Hero
// 0x800F3E4C, 156 bytes: XItemHandler_Hero::DoGasPipeStartR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoGasPipeStartR(void);
    void MoveGasPipe(void);
    void SetupGasPipeMoveR(void);
    void SetupGasPipeStopR(void);
    void SetupGasPipeDropR(void);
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
void XItemHandler_Hero::DoGasPipeStartR(void) {
    MoveGasPipe();
    ((XItemHandler_Player *)this)->RefreshContextButtons();
    if (m_904) {
        if (m_8D4 != 0.0f) {
            SetupGasPipeMoveR();
        } else {
            SetupGasPipeStopR();
        }
    }
    if (DoGasPipe(1) == 0) {
        SetupGasPipeDropR();
        return;
    }
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
