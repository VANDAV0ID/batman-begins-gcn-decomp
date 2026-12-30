// @match PlrRotZ__17XItemHandler_Hero
// 0x800DB5D0, 36 bytes: XItemHandler_Hero::PlrRotZ(void)
struct S_XItemHandler_Hero_0;
struct S_v1;
struct XItemHandler_Hero;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_v1 {
    char pad_0[0xE8];
    float m_E8;
};
struct XItemHandler_Hero {
    float PlrRotZ(void);
    S_XItemHandler_Hero_0 *m_0;
};
float XItemHandler_Hero::PlrRotZ(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0->m_144;
    if (v1) {
        return v1->m_E8;
    }
    return 0.0f;
}
