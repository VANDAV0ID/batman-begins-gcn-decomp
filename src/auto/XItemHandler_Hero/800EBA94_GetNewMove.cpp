// @match GetNewMove__17XItemHandler_Hero
// 0x800EBA94, 136 bytes: XItemHandler_Hero::GetNewMove(void)
struct S_XItemHandler_Hero_0;
struct XItemHandler_Hero;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x180];
    unsigned long m_180;
};
struct XItemHandler_Hero {
    void GetNewMove(void);
    void SetupMoveAnim(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0x54];
    float m_4C8;
};
void XItemHandler_Hero::GetNewMove(void) {
    unsigned long v1;
    if (m_470 != 2) {
        return;
    }
    v1 = m_0->m_180;
    if (v1 != 0x9000002) {
        if (v1 == 0x9000382) {
            goto L6;
        }
        return;
    }
    if (m_4C8 == 0.0f) {
        return;
    }
    SetupMoveAnim();
    return;
L6:;
    if (m_4C8 != 0.0f) {
        return;
    }
    SetupMoveAnim();
}
