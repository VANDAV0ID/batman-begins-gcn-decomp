// @match GCNorm__7EXMathsRQ27EXMaths8vec_xyzw
// 0x802A689C, 152 bytes: EXMaths::GCNorm(EXMaths::vec_xyzw &)
struct EXMaths;
struct EXMaths {
    struct vec_xyzw {
        float m_0;
        float m_4;
        float m_8;
        float m_C;
    };
    static void GCNorm(EXMaths::vec_xyzw &);
};
float GCSqrtf(float);
void EXMaths::GCNorm(EXMaths::vec_xyzw &a1) {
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
