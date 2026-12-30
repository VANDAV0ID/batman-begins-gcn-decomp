// @match GetCurPos__13XEffectEntity
// 0x8008CBC8, 24 bytes: XEffectEntity::GetCurPos(void)
struct S_res;
struct XEffectEntity;
struct S_res {
    S_res(unsigned long v0, unsigned long v1) { m_0 = v0; m_4 = v1; }
    unsigned long m_0;
    unsigned long m_4;
};
struct XEffectEntity {
    S_res GetCurPos(void);
    unsigned long m_0;
    unsigned long m_4;
};
S_res XEffectEntity::GetCurPos(void) {
    return S_res(m_0, m_4);
}
