// @match GCNorm__FR8EXVector
// 0x802A6804, 152 bytes: GCNorm(EXVector &)
struct EXVector;
struct EXVector {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
float GCSqrtf(float);
void GCNorm(EXVector &a1) {
    float v1;
    float v2;
    v1 = GCSqrtf(a1.m_C * a1.m_C + (a1.m_8 * a1.m_8 + (a1.m_0 * a1.m_0 + a1.m_4 * a1.m_4)));
    if (!(v1 > 1e-07f)) {
        return;
    }
    v2 = 1.0f / v1;
    a1.m_0 *= v2;
    a1.m_4 *= v2;
    a1.m_8 *= v2;
    a1.m_C *= v2;
}
