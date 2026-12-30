// @match Add__t11EXDataArray2Z13SWindModifierZR13SWindModifierR13SWindModifieri
// 0x8030CD78, 244 bytes: EXDataArray<SWindModifier, SWindModifier &>::Add(SWindModifier &, int)
struct EXVector;
struct SWindModifier;
struct S_v10;
struct S_v4;
struct S_v5;
struct S_v8;
struct S_v9;
template <class T0, class T1> struct EXDataArray;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
template <> struct EXDataArray<SWindModifier, SWindModifier &> {
    unsigned long Add(SWindModifier &, int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
struct SWindModifier {
    unsigned long m_0;
    char pad_4[0x4];
    float m_8;
    char pad_C[0xC];
    float m_18;
    char pad_1C[0xC];
    float m_28;
    unsigned long m_2C;
    float m_30;
};
struct S_v10 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v8 {
    char pad_0[0x8];
    float m_8;
    char pad_C[0xC];
    float m_18;
    char pad_1C[0xC];
    float m_28;
    unsigned long m_2C;
    float m_30;
};
struct S_v9 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
unsigned long EXDataArray<SWindModifier, SWindModifier &>::Add(SWindModifier &a1, int a2) {
    unsigned long v1;
    long v2;
    long v3;
    S_v4 *v4;
    S_v5 *v5;
    unsigned long v6;
    long v7;
    S_v8 *v8;
    v1 = m_8;
    v2 = v1 + a2;
    if (v2 > (long)m_0) {
        GrowArray(v2);
    }
    v3 = 0;
    v4 = (S_v4 *)((char *)&a1 + 8);
    v5 = (S_v5 *)((char *)&a1 + 24);
    while (v3 < a2) {
        v6 = m_C;
        v7 = (m_8 + v3) * 56;
        v3 = v3 + 1;
        *(unsigned long *)(v7 + v6) = a1.m_0;
        v8 = (S_v8 *)(v7 + v6);
        *(EXVector *)((char *)v8 + 8) = *(EXVector *)((char *)&a1 + 8);
        *(EXVector *)((char *)v8 + 24) = *(EXVector *)((char *)&a1 + 24);
        v8->m_28 = a1.m_28;
        v8->m_2C = a1.m_2C;
        v8->m_30 = a1.m_30;
    }
    m_8 += a2;
    return v1;
}
