// @match DoGasPipeStealthGrab__17XItemHandler_Hero
// 0x800F4B00, 76 bytes: XItemHandler_Hero::DoGasPipeStealthGrab(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoGasPipeStealthGrab(void);
    void SetupGasPipeStealthIdleL(void);
    void DoGasPipe(signed char);
    char pad_0[0x904];
    unsigned long m_904;
};
struct XItemHandler_Player {
    void RefreshContextButtons(void);
};
void XItemHandler_Hero::DoGasPipeStealthGrab(void) {
    ((XItemHandler_Player *)this)->RefreshContextButtons();
    if (m_904) {
        SetupGasPipeStealthIdleL();
    }
    DoGasPipe(1);
}
