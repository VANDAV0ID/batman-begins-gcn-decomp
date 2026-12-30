// @match DoGrappleHang__17XItemHandler_Hero
// 0x800FD188, 132 bytes: XItemHandler_Hero::DoGrappleHang(void)
struct S_v1;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemPhysics_GrappleLine;
struct S_v1 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct XItemHandler_Hero {
    void DoGrappleHang(void);
    void SetupGrapplePos(void);
    char pad_0[0x414];
    unsigned char m_414;
    char pad_415[0x179B];
    unsigned long m_1BB0;
};
struct XItemHandler_Player {
    void RefreshContextButtons(void);
    long DoBtnCheck(void);
    long DoContextButtons(unsigned long);
};
struct XItemPhysics_GrappleLine {
    void StretchLine(float, float);
};
void XItemHandler_Hero::DoGrappleHang(void) {
    S_v1 *v1;
    XItemPhysics_GrappleLine *v2;
    ((XItemHandler_Player *)this)->RefreshContextButtons();
    SetupGrapplePos();
    v1 = (S_v1 *)m_1BB0;
    if (v1) {
        v2 = (XItemPhysics_GrappleLine *)v1->m_150;
        if (v2) {
            v2->StretchLine(0.0f, 1.0f);
        }
    }
    if (((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck()) == 0) {
        return;
    }
    m_414 = 1;
}
