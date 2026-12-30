// @match DoGasPipeStealthOptic__17XItemHandler_Hero
// 0x800F5E2C, 88 bytes: XItemHandler_Hero::DoGasPipeStealthOptic(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoGasPipeStealthOptic(void);
    void SetupGasPipeDropL(void);
    long DoGasPipe(signed char);
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoGasPipeStealthOptic(void) {
    if (DoGasPipe(1) == 0) {
        SetupGasPipeDropL();
        return;
    }
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
