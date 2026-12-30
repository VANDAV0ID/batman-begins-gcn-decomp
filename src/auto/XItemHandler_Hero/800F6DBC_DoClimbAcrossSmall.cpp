// @match DoClimbAcrossSmall__17XItemHandler_Hero
// 0x800F6DBC, 84 bytes: XItemHandler_Hero::DoClimbAcrossSmall(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void DoClimbAcrossSmall(void);
    long DoClimb(void);
    void MoveClimb(void);
    void GetClimbDir(void);
    char pad_0[0x904];
    unsigned long m_904;
};
void XItemHandler_Hero::DoClimbAcrossSmall(void) {
    long v1;
    v1 = DoClimb();
    if (v1) {
        return;
    }
    if (m_904 == 0) {
        return;
    }
    MoveClimb();
    GetClimbDir();
    m_904 = v1;
}
