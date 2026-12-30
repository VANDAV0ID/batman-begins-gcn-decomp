// @match SetAlpha__13XEffectEntityUc
// 0x8008CB58, 8 bytes: XEffectEntity::SetAlpha(unsigned char)
struct XEffectEntity;
struct XEffectEntity {
    void SetAlpha(unsigned char);
    char pad_0[0x23];
    unsigned char m_23;
};
void XEffectEntity::SetAlpha(unsigned char a1) {
    m_23 = a1;
}
