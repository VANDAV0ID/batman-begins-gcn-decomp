// @match DoLadderIdleL__17XItemHandler_Hero
// 0x800FD69C, 112 bytes: XItemHandler_Hero::DoLadderIdleL(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void DoLadderIdleL(void);
    float MoveLadder(void);
    void SetupLadderUpL(void);
    void SetupLadderDownL(void);
    long DoLadder(void);
};
void XItemHandler_Hero::DoLadderIdleL(void) {
    float v1;
    v1 = MoveLadder();
    if (DoLadder()) {
        return;
    }
    if (v1 > 0.0f) {
        SetupLadderUpL();
        return;
    }
    if (!(v1 < 0.0f)) {
        return;
    }
    SetupLadderDownL();
}
