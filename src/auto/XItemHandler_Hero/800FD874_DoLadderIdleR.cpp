// @match DoLadderIdleR__17XItemHandler_Hero
// 0x800FD874, 152 bytes: XItemHandler_Hero::DoLadderIdleR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoLadderIdleR(void);
    float MoveLadder(void);
    void SetupLadderUpR(void);
    void SetupLadderDownR(void);
    void SetupDrop(unsigned long);
    long DoLadder(void);
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
};
void XItemHandler_Hero::DoLadderIdleR(void) {
    float v1;
    v1 = MoveLadder();
    if (DoLadder()) {
        return;
    }
    if (v1 > 0.0f) {
        SetupLadderUpR();
    } else {
        if (v1 < 0.0f) {
            SetupLadderDownR();
        }
    }
    if (((XItemHandler_Player *)this)->DoBtnCheck() != 32768) {
        return;
    }
    SetupDrop(0x9000122);
}
