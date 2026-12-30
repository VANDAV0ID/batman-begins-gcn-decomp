// @match DoLadderUpR__17XItemHandler_Hero
// 0x800FD7C4, 176 bytes: XItemHandler_Hero::DoLadderUpR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoLadderUpR(void);
    float MoveLadder(void);
    void SetupLadderTop(void);
    void SetupLadderUpL(void);
    void SetupLadderDownR(void);
    void SetupLadderIdleL(void);
    long DoLadder(void);
    char pad_0[0x904];
    unsigned long m_904;
};
struct XItemHandler_Player {
    long CheckLedge(signed char, float);
};
void XItemHandler_Hero::DoLadderUpR(void) {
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
        SetupLadderUpL();
        return;
    }
    if (v1 < 0.0f) {
        SetupLadderDownR();
        return;
    }
    SetupLadderIdleL();
}
