// @match SetupGrapple__17XItemHandler_Hero
// 0x80109E54, 32 bytes: XItemHandler_Hero::SetupGrapple(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void SetupGrapple(void);
    void SetupGrappleStartGround(void);
};
void XItemHandler_Hero::SetupGrapple(void) {
    SetupGrappleStartGround();
}
