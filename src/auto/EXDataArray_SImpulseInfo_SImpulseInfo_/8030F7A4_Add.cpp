// @match Add__t11EXDataArray2Z12SImpulseInfoZR12SImpulseInfoR12SImpulseInfoi
// 0x8030F7A4, 220 bytes: EXDataArray<SImpulseInfo, SImpulseInfo &>::Add(SImpulseInfo &, int)
struct EXVector;
struct SImpulseInfo;
struct S_v4;
struct S_v7;
struct S_v8;
template <class T0, class T1> struct EXDataArray;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
template <> struct EXDataArray<SImpulseInfo, SImpulseInfo &> {
    unsigned long Add(SImpulseInfo &, int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
struct SImpulseInfo {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    unsigned long m_10;
    char pad_14[0x4];
    float m_18;
    char pad_1C[0xC];
    unsigned long m_28;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v7 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
    unsigned long m_10;
    char pad_14[0x4];
    float m_18;
    char pad_1C[0xC];
    unsigned long m_28;
};
struct S_v8 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
unsigned long EXDataArray<SImpulseInfo, SImpulseInfo &>::Add(SImpulseInfo &a1, int a2) {
    unsigned long v1;
    long v2;
    long v3;
    unsigned long v5;
    long v6;
    S_v7 *v7;
    v1 = m_8;
    v2 = v1 + a2;
    if (v2 > (long)m_0) {
        GrowArray(v2);
    }
    v3 = 0;
    while (v3 < a2) {
        v5 = m_C;
        v6 = (m_8 + v3) * 48;
        v3 = v3 + 1;
        v7 = (S_v7 *)(v6 + v5);
        *(EXVector *)v7 = *(EXVector *)&a1;
        v7->m_10 = a1.m_10;
        *(EXVector *)((char *)v7 + 24) = *(EXVector *)((char *)&a1 + 24);
        v7->m_28 = a1.m_28;
    }
    m_8 += a2;
    return v1;
}
