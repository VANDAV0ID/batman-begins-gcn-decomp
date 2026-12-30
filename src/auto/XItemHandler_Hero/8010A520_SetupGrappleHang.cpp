// @match SetupGrappleHang__17XItemHandler_HeroUl
// 0x8010A520, 76 bytes: XItemHandler_Hero::SetupGrappleHang(unsigned long)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGrappleHang(unsigned long);
    char pad_0[0x414];
    unsigned char m_414;
    char pad_415[0x5B];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
    void ForceContextButtons(unsigned long);
};
void XItemHandler_Hero::SetupGrappleHang(unsigned long a1) {
    ((XItemHandler_Player *)this)->SetupAnim(a1);
    m_470 = 185;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510002);
    m_414 = 0;
}
