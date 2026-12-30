// @match GetDestPos__13XEffectEntity
// 0x8008CBB0, 24 bytes: XEffectEntity::GetDestPos(void)
struct S_res;
struct XEffectEntity;
struct S_res {
    S_res(unsigned long v0, unsigned long v1) { m_0 = v0; m_4 = v1; }
    unsigned long m_0;
    unsigned long m_4;
};
struct XEffectEntity {
    S_res GetDestPos(void);
    char pad_0[0x10];
    unsigned long m_10;
    unsigned long m_14;
};
S_res XEffectEntity::GetDestPos(void) {
    return S_res(m_10, m_14);
}
