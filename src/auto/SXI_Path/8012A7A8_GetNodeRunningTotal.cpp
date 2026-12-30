// @match GetNodeRunningTotal__8SXI_Pathl
// 0x8012A7A8, 48 bytes: SXI_Path::GetNodeRunningTotal(long)
struct SXI_Path;
struct S_SXI_Path_0;
struct S_v2;
struct S_v6;
struct SXI_Path {
    float GetNodeRunningTotal(long);
    S_SXI_Path_0 *m_0;
};
struct S_SXI_Path_0 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v2 {
    char pad_0[0x4C];
    unsigned long m_4C;
};
struct S_v6 {
    char pad_0[0x20];
    float m_20;
};
float SXI_Path::GetNodeRunningTotal(long a1) {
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
    return v6->m_20;
}
