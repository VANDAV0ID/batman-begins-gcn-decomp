// @match Add__t11EXDataArray2Z12EXIKBodyInfoZR12EXIKBodyInfoR12EXIKBodyInfoi
// 0x80315D20, 260 bytes: EXDataArray<EXIKBodyInfo, EXIKBodyInfo &>::Add(EXIKBodyInfo &, int)
struct EXIKBodyInfo;
struct EXMaths;
struct S_v4;
template <class T0, class T1> struct EXDataArray;
struct EXMaths {
    struct mat_44;
    struct mat_44 {
        long m_0[16];
    };
};
template <> struct EXDataArray<EXIKBodyInfo, EXIKBodyInfo &> {
    unsigned long Add(EXIKBodyInfo &, int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
struct EXIKBodyInfo {
    char pad_0[0x40];
    unsigned long m_40;
    unsigned long m_44;
};
struct S_v4 {
    char pad_0[0x40];
    unsigned long m_40;
    unsigned long m_44;
};
unsigned long EXDataArray<EXIKBodyInfo, EXIKBodyInfo &>::Add(EXIKBodyInfo &a1, int a2) {
    unsigned long v1;
    long v2;
    long v3;
    S_v4 *v4;
    v1 = m_8;
    v2 = v1 + a2;
    if (v2 > (long)m_0) {
        GrowArray(v2);
    }
    v3 = 0;
    while (v3 < a2) {
        v4 = (S_v4 *)((m_8 + v3) * 72 + m_C);
        *(EXMaths::mat_44 *)v4 = *(EXMaths::mat_44 *)&a1;
        v3 = v3 + 1;
        v4->m_40 = a1.m_40;
        v4->m_44 = a1.m_44;
    }
    m_8 += a2;
    return v1;
}
