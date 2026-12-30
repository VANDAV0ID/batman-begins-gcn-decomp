// @match SetRGB__13XEffectEntityUcUcUc
// 0x8008CB40, 16 bytes: XEffectEntity::SetRGB(unsigned char, unsigned char, unsigned char)
struct XEffectEntity;
struct XEffectEntity {
    void SetRGB(unsigned char, unsigned char, unsigned char);
    char pad_0[0x20];
    unsigned char m_20;
    unsigned char m_21;
    unsigned char m_22;
};
void XEffectEntity::SetRGB(unsigned char a1, unsigned char a2, unsigned char a3) {
    m_20 = a1;
    m_21 = a2;
    m_22 = a3;
}
