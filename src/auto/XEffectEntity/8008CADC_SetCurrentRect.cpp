// @match SetCurrentRect__13XEffectEntityR6EXRect
// 0x8008CADC, 36 bytes: XEffectEntity::SetCurrentRect(EXRect &)
struct EXRect;
struct XEffectEntity;
struct EXRect {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct XEffectEntity {
    void SetCurrentRect(EXRect &);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
void XEffectEntity::SetCurrentRect(EXRect &a1) {
    m_0 = a1.m_0;
    m_4 = a1.m_4;
    m_8 = a1.m_8;
    m_C = a1.m_C;
}
