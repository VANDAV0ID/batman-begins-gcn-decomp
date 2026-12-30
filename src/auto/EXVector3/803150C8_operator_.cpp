// @match __as__9EXVector3R9EXVector3
// 0x803150C8, 32 bytes: EXVector3::operator=(EXVector3 &)
struct EXVector3;
struct EXVector3 {
    EXVector3 *operator=(EXVector3 &);
    float m_0;
    float m_4;
    float m_8;
};
EXVector3 *EXVector3::operator=(EXVector3 &a1) {
    m_0 = a1.m_0;
    m_4 = a1.m_4;
    m_8 = a1.m_8;
    return this;
}
