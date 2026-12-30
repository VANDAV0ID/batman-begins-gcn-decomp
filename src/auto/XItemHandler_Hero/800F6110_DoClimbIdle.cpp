// @match DoClimbIdle__17XItemHandler_Hero
// 0x800F6110, 80 bytes: XItemHandler_Hero::DoClimbIdle(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void DoClimbIdle(void);
    void MoveClimb(void);
    void GetClimbDir(void);
    long DoClimb(void);
    char pad_0[0x9D4];
    float m_9D4;
};
void XItemHandler_Hero::DoClimbIdle(void) {
    m_9D4 = 0.0f;
    MoveClimb();
    if (DoClimb()) {
        return;
    }
    GetClimbDir();
}
