// @match PlrRotY__17XItemHandler_Hero
// 0x800DB5C4, 12 bytes: XItemHandler_Hero::PlrRotY(void)
struct S_XItemHandler_Hero_0;
struct XItemHandler_Hero;
struct S_XItemHandler_Hero_0 {
    char pad_0[0xE4];
    float m_E4;
};
struct XItemHandler_Hero {
    float PlrRotY(void);
    S_XItemHandler_Hero_0 *m_0;
};
float XItemHandler_Hero::PlrRotY(void) {
    return m_0->m_E4;
}
