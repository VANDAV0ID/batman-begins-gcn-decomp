// @match SetupBatarangGrapple__17XItemHandler_Hero
// 0x801042A8, 68 bytes: XItemHandler_Hero::SetupBatarangGrapple(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupBatarangGrapple(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x230];
    unsigned long m_6A4;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupBatarangGrapple(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x90005B4);
    m_470 = 287;
    m_6A4 = 0;
}
