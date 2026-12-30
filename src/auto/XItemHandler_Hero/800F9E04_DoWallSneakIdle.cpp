// @match DoWallSneakIdle__17XItemHandler_Hero
// 0x800F9E04, 192 bytes: XItemHandler_Hero::DoWallSneakIdle(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoWallSneakIdle(void);
    float MoveWallSneak(void);
    void DoWallSneak(signed char);
    void SetupWallSneakLeft(float);
    void SetupWallSneakRight(float);
    char pad_0[0x978];
    unsigned long m_978;
};
struct XItemHandler_Player {
    void RefreshContextButtons(void);
    long DoBtnCheck(void);
    long DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoWallSneakIdle(void) {
    float v1;
    v1 = MoveWallSneak();
    DoWallSneak(1);
    ((XItemHandler_Player *)this)->RefreshContextButtons();
    if (((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck())) {
        return;
    }
    if (v1 < -0.4f && (m_978 & 2) == 0) {
        SetupWallSneakLeft(v1);
        return;
    }
    if (!(v1 > 0.4f)) {
        return;
    }
    if (((*(unsigned char *)((char *)this + 2427) ^ 1) & 1) == 0) {
        return;
    }
    SetupWallSneakRight(v1);
}
