// @match SetPlrRotY__17XItemHandler_Herof
// 0x800DB684, 20 bytes: XItemHandler_Hero::SetPlrRotY(float)
struct S_v1;
struct XItemHandler_Hero;
struct S_v1 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x61];
    float m_E4;
};
struct XItemHandler_Hero {
    void SetPlrRotY(float);
    unsigned long m_0;
};
void XItemHandler_Hero::SetPlrRotY(float a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    v1->m_E4 = a1;
    v1->m_82 = 0;
}
