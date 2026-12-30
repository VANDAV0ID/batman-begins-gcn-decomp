// @match __12EXPClothEdge
// 0x8026A5AC, 44 bytes: EXPClothEdge::EXPClothEdge(void)
struct EXPClothEdge;
struct EXPClothEdge {
    EXPClothEdge(void);
    unsigned long m_0;
    unsigned long m_4;
    float m_8;
    float m_C;
};
EXPClothEdge::EXPClothEdge(void) {
    m_0 = 0;
    m_4 = 0;
    m_8 = 0.0f;
    m_C = 1.0f;
}
