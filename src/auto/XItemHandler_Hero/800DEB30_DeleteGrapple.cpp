// @match DeleteGrapple__17XItemHandler_Hero
// 0x800DEB30, 64 bytes: XItemHandler_Hero::DeleteGrapple(void)
struct S_v1;
struct XItemHandler_Hero;
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct XItemHandler_Hero {
    void DeleteGrapple(void);
    void StopGrappleSounds(void);
    char pad_0[0x1BB0];
    unsigned long m_1BB0;
};
void XItemHandler_Hero::DeleteGrapple(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_1BB0;
    if (v1) {
        v1->m_C |= 16;
        m_1BB0 = 0;
    }
    StopGrappleSounds();
}
