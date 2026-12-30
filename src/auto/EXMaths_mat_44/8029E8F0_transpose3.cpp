// @match transpose3__CQ27EXMaths6mat_44
// 0x8029E8F0, 260 bytes: EXMaths::mat_44::transpose3(void) const
struct EXMaths;
struct EXVector;
struct S_o0_10;
struct S_o1_20;
struct S_o2_30;
template <class T> inline T *Obj(T *p) { return p; }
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
struct EXMaths {
    struct mat_44;
    struct mat_44 {
        EXMaths::mat_44 transpose3(void) const;
        float m_0;
        float m_4;
        float m_8;
        char pad_C[0x4];
        float m_10;
        char pad_14[0xC];
        float m_20;
        char pad_24[0xC];
        float m_30;
        char pad_34[0xC];
    };
};
struct S_o0_10 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
struct S_o1_20 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
struct S_o2_30 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
EXMaths::mat_44 EXMaths::mat_44::transpose3(void) const {
    EXVector l8(m_0, m_10, m_20, 0.0f);
    EXVector l24(m_4, Obj((S_o0_10 *)((char *)this + 16))->m_4, Obj((S_o1_20 *)((char *)this + 32))->m_4, 0.0f);
    EXVector l40(m_8, Obj((S_o0_10 *)((char *)this + 16))->m_8, Obj((S_o1_20 *)((char *)this + 32))->m_8, 0.0f);
    EXVector l56;
    l56 = *(EXVector *)((char *)this + 48);
    return *(EXMaths::mat_44 *)&l8;
}
