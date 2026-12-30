// @match Set__15EXPVarClothEdgefffUl
// 0x8026A6A8, 136 bytes: EXPVarClothEdge::Set(float, float, float, unsigned long)
struct EXPVarClothEdge;
struct EXPVarClothEdge {
    void Set(float, float, float, unsigned long);
    char pad_0[0x8];
    float m_8;
    float m_C;
    float m_10;
    float m_14;
    unsigned long m_18;
};
float GCSqrtf(float);
void EXPVarClothEdge::Set(float a1, float a2, float a3, unsigned long a4) {
    float v1;
    float v2;
    m_18 = a4;
    v1 = GCSqrtf(m_8);
    v2 = 1.0f - a3;
    m_14 = a1 * v1 * (a1 * v1);
    m_C = v2 * v2 * v2;
    m_10 = a2 * v1 * (a2 * v1);
}
