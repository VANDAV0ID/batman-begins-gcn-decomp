// @match DoRopeMoveL__17XItemHandler_Hero
// 0x800F9370, 144 bytes: XItemHandler_Hero::DoRopeMoveL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoRopeMoveL(void);
    void DoRope(void);
    void MoveRope(void);
    void SetupRopeMoveR(void);
    void SetupRopeStopL(void);
    char pad_0[0x534];
    unsigned long m_534;
    char pad_538[0x39C];
    float m_8D4;
    char pad_8D8[0x2C];
    unsigned long m_904;
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    long DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoRopeMoveL(void) {
    DoRope();
    MoveRope();
    if (((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck())) {
        return;
    }
    if (m_904 == 0) {
        return;
    }
    if (m_8D4 > 0.0f && m_534 != 100) {
        SetupRopeMoveR();
        return;
    }
    SetupRopeStopL();
}
