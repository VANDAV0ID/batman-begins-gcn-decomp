// @match GetNodePosition__12SXI_PathBASEl
// 0x80139F3C, 88 bytes: SXI_PathBASE::GetNodePosition(long)
struct EXVector;
struct SXI_PathBASE;
struct S_SXI_PathBASE_0;
struct S_res;
struct S_v2;
struct S_v6;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct SXI_PathBASE {
    EXVector GetNodePosition(long);
    S_SXI_PathBASE_0 *m_0;
};
struct S_SXI_PathBASE_0 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_res {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0x4C];
    unsigned long m_4C;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
EXVector SXI_PathBASE::GetNodePosition(long a1) {
    long v1;
    S_v2 *v2;
    unsigned long v3;
    char *v4;
    long v5;
    S_v6 *v6;
    v2 = (S_v2 *)m_0->m_8;
    v1 = 0;
    v4 = (char *)v2 + 76;
    v3 = v2->m_4C;
    if (v3) {
        v1 = (long)(v4 + v3);
    }
    v5 = a1 * 40;
    v6 = (S_v6 *)(v1 + v5);
    return EXVector(*(float *)(v1 + v5), v6->m_4, v6->m_8, 0.0f);
}
