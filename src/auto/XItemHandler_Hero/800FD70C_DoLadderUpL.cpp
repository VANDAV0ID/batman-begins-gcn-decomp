// @match DoLadderUpL__17XItemHandler_Hero
// 0x800FD70C, 184 bytes: XItemHandler_Hero::DoLadderUpL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoLadderUpL(void);
    float MoveLadder(void);
    void SetupLadderTop(void);
    void SetupLadderUpR(void);
    void SetupLadderDownL(void);
    void SetupLadderIdleR(unsigned long);
    long DoLadder(void);
    char pad_0[0x904];
    unsigned long m_904;
};
struct XItemHandler_Player {
    long CheckLedge(signed char, float);
};
void XItemHandler_Hero::DoLadderUpL(void) {
    float v1;
    v1 = MoveLadder();
    if (DoLadder()) {
        return;
    }
    if (((XItemHandler_Player *)this)->CheckLedge(0, 0.6f)) {
        SetupLadderTop();
        return;
    }
    if (m_904 == 0) {
        return;
    }
    if (v1 > 0.0f) {
        SetupLadderUpR();
        return;
    }
    if (v1 < 0.0f) {
        SetupLadderDownL();
        return;
    }
    SetupLadderIdleR(0x900040D);
}
