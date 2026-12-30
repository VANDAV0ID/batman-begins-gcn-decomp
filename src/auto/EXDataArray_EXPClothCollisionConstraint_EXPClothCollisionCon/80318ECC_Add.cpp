// @match Add__t11EXDataArray2Z27EXPClothCollisionConstraintZR27EXPClothCollisionConstraintR27EXPClothCollisionConstrainti
// 0x80318ECC, 180 bytes: EXDataArray<EXPClothCollisionConstraint, EXPClothCollisionConstraint &>::Add(EXPClothCollisionConstraint &, int)
struct EXPClothCollisionConstraint;
struct EXVector;
struct S_v6;
template <class T0, class T1> struct EXDataArray;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
template <> struct EXDataArray<EXPClothCollisionConstraint, EXPClothCollisionConstraint &> {
    unsigned long Add(EXPClothCollisionConstraint &, int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
struct EXPClothCollisionConstraint {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    unsigned long m_10;
    float m_14;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
    unsigned long m_10;
    float m_14;
};
unsigned long EXDataArray<EXPClothCollisionConstraint, EXPClothCollisionConstraint &>::Add(EXPClothCollisionConstraint &a1, int a2) {
    unsigned long v1;
    long v2;
    long v3;
    unsigned long v4;
    long v5;
    S_v6 *v6;
    v1 = m_8;
    v2 = v1 + a2;
    if (v2 > (long)m_0) {
        GrowArray(v2);
    }
    v3 = 0;
    while (v3 < a2) {
        v4 = m_C;
        v5 = (m_8 + v3) * 24;
        v3 = v3 + 1;
        v6 = (S_v6 *)(v5 + v4);
        *(EXVector *)v6 = *(EXVector *)&a1;
        v6->m_10 = a1.m_10;
        v6->m_14 = a1.m_14;
    }
    m_8 += a2;
    return v1;
}
