// @match RepositionRope__17XItemPhysics_RopeR8EXVector
// 0x800B3E90, 196 bytes: XItemPhysics_Rope::RepositionRope(EXVector &)
struct EXVector;
struct S_v2;
struct S_v5;
struct S_v6;
struct S_v7;
struct XItemPhysics_Rope;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v6 {
    char pad_0[0x10];
    float m_10;
};
struct S_v7 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemPhysics_Rope {
    void RepositionRope(EXVector &);
};
inline void AddTo(EXVector &a, const EXVector &b) { a.Set(a.m_0 + b.m_0, a.m_4 + b.m_4, a.m_8 + b.m_8, a.m_C + b.m_C); }
void XItemPhysics_Rope::RepositionRope(EXVector &a1) {
    long v1;
    S_v2 *v2;
    long v3;
    unsigned long v4;
    S_v5 *v5;
    S_v6 *v6;
    v1 = 0;
    v2 = (S_v2 *)((char *)this + 560);
    if (v1 >= (long)v2->m_8) {
        return;
    }
    v3 = 0;
    do {
        v4 = v2->m_C;
        v5 = (S_v5 *)(v4 + v3);
        AddTo(*(EXVector *)v5, a1);
        v6 = (S_v6 *)(v2->m_C + v3);
        AddTo(*(EXVector *)((char *)v6 + 16), a1);
        v1 = v1 + 1;
        v3 = v3 + 344;
    } while (v1 < (long)v2->m_8);
}
