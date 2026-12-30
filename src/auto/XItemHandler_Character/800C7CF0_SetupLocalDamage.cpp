// @match SetupLocalDamage__22XItemHandler_CharacterfUlf
// 0x800C7CF0, 28 bytes: XItemHandler_Character::SetupLocalDamage(float, unsigned long, float)
struct XItemHandler_Character;
struct XItemHandler_Character {
    void SetupLocalDamage(float, unsigned long, float);
    char pad_0[0x230];
    float m_230;
    float m_234;
    float m_238;
    unsigned long m_23C;
};
void XItemHandler_Character::SetupLocalDamage(float a1, unsigned long a2, float a3) {
    m_230 = a1;
    m_234 = 0.0f;
    m_238 = a3;
    m_23C = a2;
}
