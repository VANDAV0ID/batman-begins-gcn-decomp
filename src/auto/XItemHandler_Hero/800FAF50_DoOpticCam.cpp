// @match DoOpticCam__17XItemHandler_Hero
// 0x800FAF50, 80 bytes: XItemHandler_Hero::DoOpticCam(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoOpticCam(void);
    void ExitOpticCam(void);
    char pad_0[0x41C];
    unsigned long m_41C;
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoOpticCam(void) {
    if (m_41C == 0) {
        ExitOpticCam();
        return;
    }
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
