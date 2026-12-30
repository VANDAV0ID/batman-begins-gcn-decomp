// @match __as__9EXVector2R9EXVector2
// 0x8030B444, 24 bytes: EXVector2::operator=(EXVector2 &)
struct EXVector2;
struct EXVector2 {
    EXVector2 *operator=(EXVector2 &);
    float m_0;
    float m_4;
};
EXVector2 *EXVector2::operator=(EXVector2 &a1) {
    m_0 = a1.m_0;
    m_4 = a1.m_4;
    return this;
}
