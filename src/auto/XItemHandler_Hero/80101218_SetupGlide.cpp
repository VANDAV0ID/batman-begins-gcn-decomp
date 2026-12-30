// @match SetupGlide__17XItemHandler_Hero
// 0x80101218, 112 bytes: XItemHandler_Hero::SetupGlide(void)
struct XItemHandler;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler {
    void StartSound(unsigned long, long, long);
};
struct XItemHandler_Hero {
    void SetupGlide(void);
    void SetupFallNoAnim(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long, float *);
    void ForceContextButtons(unsigned long);
};
void XItemHandler_Hero::SetupGlide(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000203, (float *)((char *)this + 1180));
    SetupFallNoAnim();
    m_470 = 137;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x4651003B);
    ((XItemHandler *)this)->StartSound(0x1AF0018C, -1, 0);
}
