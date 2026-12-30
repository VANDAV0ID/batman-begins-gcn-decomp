// @match DoGasPipeGrab__17XItemHandler_Hero
// 0x800F3834, 116 bytes: XItemHandler_Hero::DoGasPipeGrab(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoGasPipeGrab(void);
    void MoveGasPipe(void);
    void SetupGasPipeMoveL(void);
    void SetupGasPipeStopL(void);
    void DoGasPipe(signed char);
    char pad_0[0x8D4];
    float m_8D4;
    char pad_8D8[0x2C];
    unsigned long m_904;
};
struct XItemHandler_Player {
    void RefreshContextButtons(void);
};
void XItemHandler_Hero::DoGasPipeGrab(void) {
    if (m_904) {
        MoveGasPipe();
        if (m_8D4 != 0.0f) {
            SetupGasPipeMoveL();
        } else {
            SetupGasPipeStopL();
        }
    }
    DoGasPipe(1);
    ((XItemHandler_Player *)this)->RefreshContextButtons();
}
