// @match DoLandHeavySound__22XItemHandler_Character
// 0x800C78F4, 152 bytes: XItemHandler_Character::DoLandHeavySound(void)
struct S_v1;
struct XItemHandler;
struct XItemHandler_Character;
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x4];
    unsigned long m_10;
};
struct XItemHandler {
    void StartSound(unsigned long, long, long);
};
struct XItemHandler_Character {
    void DoLandHeavySound(void);
    char pad_0[0x3E4];
    unsigned long m_3E4;
    unsigned char m_3E8;
    char pad_3E9[0xF];
    float m_3F8;
};
void XItemHandler_Character::DoLandHeavySound(void) {
    S_v1 *v1;
    if (m_3F8 > 0.0f) {
        m_3F8 = 0.3f;
        return;
    }
    m_3F8 = 0.3f;
    if (m_3E8) {
        return;
    }
    v1 = (S_v1 *)m_3E4;
    if (v1 != 0 && v1->m_8 != -1) {
        ((XItemHandler *)this)->StartSound(v1->m_10, -1, 0);
        return;
    }
    ((XItemHandler *)this)->StartSound(0x1AF002D8, 75, 0);
}
