// @match DoPipeIdleL__17XItemHandler_Hero
// 0x800F7754, 104 bytes: XItemHandler_Hero::DoPipeIdleL(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void DoPipeIdleL(void);
    void MovePipe(void);
    void SetupPipeUpL(void);
    void SetupPipeDownL(void);
    long DoPipe(void);
    char pad_0[0x8D4];
    float m_8D4;
};
void XItemHandler_Hero::DoPipeIdleL(void) {
    MovePipe();
    if (DoPipe()) {
        return;
    }
    if (m_8D4 > 0.0f) {
        SetupPipeUpL();
        return;
    }
    if (!(m_8D4 < 0.0f)) {
        return;
    }
    SetupPipeDownL();
}
