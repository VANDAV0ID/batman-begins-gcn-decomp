// @match SetWind__18EXPAttachedClothWSG8EXVector
// 0x80270270, 112 bytes: EXPAttachedClothWS::SetWind(EXVector)
struct EXPAttachedClothWS;
struct EXVector;
struct S_v1;
struct S_v2;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXPAttachedClothWS {
    void SetWind(EXVector);
    char pad_0[0x40];
    float m_40;
    char pad_44[0xC];
    float m_50;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
float GCNorm(EXVector &);
void EXPAttachedClothWS::SetWind(EXVector a1) {
    S_v2 *v2;
    v2 = (S_v2 *)((char *)this + 64);
    *(EXVector *)((char *)this + 80) = a1;
    *(EXVector *)((char *)this + 64) = a1;
    GCNorm(*(EXVector *)v2);
}
