// @match SetEntityFlag__13XEffectEntityl
// 0x8008CB60, 24 bytes: XEffectEntity::SetEntityFlag(long)
struct XEffectEntity;
struct XEffectEntity {
    void SetEntityFlag(long);
    char pad_0[0x24];
    unsigned long m_24;
};
void XEffectEntity::SetEntityFlag(long a1) {
    m_24 |= 1 << a1;
}
