// @match UpdateGrabbedVert__8EXPClothR8EXVectorUl
// 0x8026CEE8, 96 bytes: EXPCloth::UpdateGrabbedVert(EXVector &, unsigned long)
struct EXPCloth;
struct EXVector;
struct S_v3;
struct S_v4;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXPCloth {
    void UpdateGrabbedVert(EXVector &, unsigned long);
    char pad_0[0x60];
    unsigned long m_60;
    char pad_64[0x38];
    unsigned long m_9C;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
    float m_10;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
void EXPCloth::UpdateGrabbedVert(EXVector &a1, unsigned long a2) {
    unsigned long v1;
    long v2;
    S_v3 *v3;
    if (a2 >= m_9C) {
        return;
    }
    v1 = m_60;
    v2 = a2 << 6;
    v3 = (S_v3 *)(v2 + v1);
    *(EXVector *)v3 = a1;
    *(EXVector *)((char *)v3 + 16) = a1;
}
