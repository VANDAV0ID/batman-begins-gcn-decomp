// @match GetDatum__24EXItemAnimator_CollisionUlR11EXDatumTempUlRPv
// 0x802DE07C, 248 bytes: EXItemAnimator_Collision::GetDatum(unsigned long, EXDatumTemp &, unsigned long, void *&)
struct EXDatumTemp;
struct EXItemAnimator;
struct EXItemAnimator_Collision;
struct EXMatrix;
struct EXPlacementItem;
struct EXVector;
struct S_copy12;
struct S_v1;
struct S_v2;
struct S_v3;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXDatumTemp {
    void ApplyXForm(EXMatrix &);
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
    char pad_14[0x18];
    short m_2C;
    unsigned char m_2E;
    unsigned char m_2F;
};
struct EXItemAnimator {
    long GetDatum_ChildLink(unsigned long, EXDatumTemp &, unsigned long, void *&) const;
};
struct EXItemAnimator_Collision {
    S_v1 *GetDatum(unsigned long, EXDatumTemp &, unsigned long, void *&);
    char pad_0[0x110];
    float m_110;
    char pad_114[0xC];
    float m_120;
};
struct EXMatrix {
    long m_0[16];
};
struct EXPlacementItem {
    void CalcMatrix(EXMatrix &) const;
};
struct S_copy12 {
    long m_0[3];
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x1C];
    unsigned short m_2C;
    unsigned char m_2E;
    unsigned char m_2F;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
S_v1 *EXItemAnimator_Collision::GetDatum(unsigned long a1, EXDatumTemp &a2, unsigned long a3, void *&a4) {
    EXMatrix l8;
    S_v1 *v1;
    v1 = 0;
    if ((long)*(unsigned long *)(char *)&a4 != (long)((char *)this + 272)) {
        v1 = (S_v1 *)((char *)this + 272);
        (*(EXVector *)&a2).Set(m_110, v1->m_4, v1->m_8, v1->m_C);
        *(EXVector *)((char *)&a2 + 16) = *(EXVector *)((char *)this + 288);
        *(S_copy12 *)((char *)&a2 + 32) = *(S_copy12 *)((char *)this + 304);
        a2.m_2C = v1->m_2C;
        a2.m_2E = v1->m_2E;
        a2.m_2F = v1->m_2F;
        if ((a3 & 4)) {
            goto L5;
        }
        ((EXPlacementItem *)this)->CalcMatrix(l8);
        a2.ApplyXForm(l8);
    } else {
        if ((a3 & 128)) {
            v1 = (S_v1 *)((EXItemAnimator *)this)->GetDatum_ChildLink(a1, a2, a3, a4);
        }
    }
L5:;
    return v1;
}
