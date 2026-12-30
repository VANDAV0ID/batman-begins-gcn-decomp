// @match SetElasticity__8EXPClothf
// 0x8026D14C, 76 bytes: EXPCloth::SetElasticity(float)
struct EXPCloth;
struct EXPCloth {
    void SetElasticity(float);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x38];
    unsigned long m_A0;
};
void EXPCloth::SetElasticity(float a1) {
    long v1;
    float v2;
    float v3;
    long v4;
    v1 = 0;
    v2 = 1.0f - a1;
    v3 = v2 * v2 * v2;
    if ((unsigned long)v1 >= m_A0) {
        return;
    }
    v4 = 0;
    do {
        v1 = v1 + 1;
        *(float *)(v4 + m_64 + 12) = v3;
        v4 = v4 + 16;
    } while ((unsigned long)v1 < m_A0);
}
