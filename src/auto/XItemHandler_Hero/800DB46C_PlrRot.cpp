// @match PlrRot__17XItemHandler_Hero
// 0x800DB46C, 144 bytes: XItemHandler_Hero::PlrRot(void)
struct EXVector;
struct S_XItemHandler_Hero_0;
struct S_l8;
struct S_res;
struct S_v1;
struct S_v2;
struct XItemHandler_Hero;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    EXVector(const EXVector &v) { m_0 = v.m_0; m_4 = v.m_4; m_8 = v.m_8; m_C = v.m_C; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_XItemHandler_Hero_0 {
    char pad_0[0xE4];
    float m_E4;
    char pad_E8[0x5C];
    unsigned long m_144;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_res {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0xE0];
    float m_E0;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Hero {
    EXVector PlrRot(void);
    S_XItemHandler_Hero_0 *m_0;
};
EXVector XItemHandler_Hero::PlrRot(void) {
    S_v1 *v1;
    EXVector l8(0.0f, 0.0f, 0.0f, 0.0f);
    v1 = (S_v1 *)m_0->m_144;
    if (v1) {
        l8 = *(EXVector *)((char *)v1 + 224);
    }
    l8.m_4 = m_0->m_E4;
    return l8;
}
