// @match DoPipeIdleR__17XItemHandler_Hero
// 0x800F8064, 104 bytes: XItemHandler_Hero::DoPipeIdleR(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void DoPipeIdleR(void);
    void MovePipe(void);
    void SetupPipeUpR(void);
    void SetupPipeDownR(void);
    long DoPipe(void);
    char pad_0[0x8D4];
    float m_8D4;
};
void XItemHandler_Hero::DoPipeIdleR(void) {
    MovePipe();
    if (DoPipe()) {
        return;
    }
    if (m_8D4 > 0.0f) {
        SetupPipeUpR();
        return;
    }
    if (!(m_8D4 < 0.0f)) {
        return;
    }
    SetupPipeDownR();
}
