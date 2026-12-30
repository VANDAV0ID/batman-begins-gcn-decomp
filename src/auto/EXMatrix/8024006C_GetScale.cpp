// @match GetScale__C8EXMatrixRfN21
// 0x8024006C, 148 bytes: EXMatrix::GetScale(float &, float &, float &) const
struct EXMatrix;
struct EXMatrix {
    void GetScale(float &, float &, float &) const;
    float m_0;
    float m_4;
    float m_8;
    char pad_C[0x4];
    float m_10;
    float m_14;
    float m_18;
    char pad_1C[0x4];
    float m_20;
    float m_24;
    float m_28;
    char pad_2C[0x14];
};
float GCSqrtf(float);
void EXMatrix::GetScale(float &a1, float &a2, float &a3) const {
    *(float *)(char *)&a1 = GCSqrtf(m_8 * m_8 + (m_0 * m_0 + m_4 * m_4));
    *(float *)(char *)&a2 = GCSqrtf(m_18 * m_18 + (m_10 * m_10 + m_14 * m_14));
    *(float *)(char *)&a3 = GCSqrtf(m_28 * m_28 + (m_20 * m_20 + m_24 * m_24));
}
