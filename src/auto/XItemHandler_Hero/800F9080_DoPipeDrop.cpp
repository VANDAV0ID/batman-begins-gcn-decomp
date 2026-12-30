// @match DoPipeDrop__17XItemHandler_Hero
// 0x800F9080, 132 bytes: XItemHandler_Hero::DoPipeDrop(void)
struct S_XItemHandler_Hero_0;
struct XItemHandler_Hero;
struct S_XItemHandler_Hero_0 {
    char pad_0[0xD4];
    float m_D4;
};
struct XItemHandler_Hero {
    void DoPipeDrop(void);
    void SetupPipeDropLand(void);
    long DoPipe(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x240];
    float m_244;
    char pad_248[0x254];
    float m_49C;
    char pad_4A0[0x534];
    float m_9D4;
};
void XItemHandler_Hero::DoPipeDrop(void) {
    float v1;
    float v2;
    v1 = m_49C;
    v2 = (-0.2f - v1) * 0.05f + v1;
    m_49C = v2;
    m_9D4 = v2;
    if (DoPipe()) {
        return;
    }
    if (!((float)__builtin_fabs(m_0->m_D4 - m_244) < 0.25f)) {
        return;
    }
    SetupPipeDropLand();
}
