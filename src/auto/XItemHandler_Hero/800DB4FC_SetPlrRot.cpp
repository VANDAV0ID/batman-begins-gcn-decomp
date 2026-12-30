// @match SetPlrRot__17XItemHandler_HeroR8EXVector
// 0x800DB4FC, 164 bytes: XItemHandler_Hero::SetPlrRot(EXVector &)
struct EXVector;
struct S_l8;
struct S_v1;
struct S_v3;
struct S_v4;
struct S_v7;
struct XItemHandler_Hero;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x61];
    float m_E4;
};
struct S_v3 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_v4 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x5D];
    float m_E0;
};
struct S_v7 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Hero {
    void SetPlrRot(EXVector &);
    unsigned long m_0;
};
void XItemHandler_Hero::SetPlrRot(EXVector &a1) {
    EXVector l8;
    S_v1 *v1;
    float v2;
    S_v3 *v3;
    S_v4 *v4;
    float v5;
    float v6;
    float v9;
    float v10;
    float v11;
    float v12;
    v1 = (S_v1 *)m_0;
    v2 = a1.m_4;
    v1->m_82 = 0;
    v1->m_E4 = v2;
    v3 = (S_v3 *)m_0;
    v4 = (S_v4 *)v3->m_144;
    if (v4 == 0) {
        return;
    }
    v5 = a1.m_0;
    v6 = a1.m_8;
    EXVector l24(v5, 0.0f, v6, 0.0f);
    v9 = l24.m_4;
    v10 = l24.m_8;
    v11 = l24.m_C;
    l8 = l24;
    v12 = l8.m_0;
    EXVector l40(v12, v9, v10, v11);
    *(EXVector *)((char *)v4 + 224) = l40;
    v4->m_82 = 0;
}
