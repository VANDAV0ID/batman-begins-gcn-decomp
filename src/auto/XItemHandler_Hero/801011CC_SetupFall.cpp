// @match SetupFall__17XItemHandler_Hero
// 0x801011CC, 76 bytes: XItemHandler_Hero::SetupFall(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupFall(void);
    void SetupFallNoAnim(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long, float *);
};
void XItemHandler_Hero::SetupFall(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000005, (float *)((char *)this + 1180));
    if (m_470 == 5) {
        return;
    }
    SetupFallNoAnim();
}
