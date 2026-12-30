// @match SetupBlockIdle__17XItemHandler_Hero
// 0x80102D0C, 144 bytes: XItemHandler_Hero::SetupBlockIdle(void)
struct XItemHandler;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler {
    long StartSound(unsigned long, long, long);
};
struct XItemHandler_Hero {
    void SetupBlockIdle(void);
    void ResetAttacks(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0xD40];
    float m_11B4;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupBlockIdle(void) {
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510024);
    ResetAttacks();
    m_11B4 = 0.0f;
    ((XItemHandler_Player *)this)->SetupAnim(0x9000207);
    m_470 = 198;
    ((XItemHandler *)this)->StartSound(0x1AF001A2, 70, 0);
    ((XItemHandler *)this)->StartSound(0x1AF001A7, 100, 0);
}
